import { Router, Request, Response, NextFunction } from 'express';
import { z } from 'zod';
import axios from 'axios';
import { authenticate, optionalAuth } from '../middleware/auth.js';
import { algorithmExecutionLimiter } from '../middleware/rateLimiter.js';
import { pipe } from '../utils/functional.js';
import { Category, Difficulty, AlgoSlug, ok, err } from '../types/index.js';
import { cacheResponse } from '../middleware/responseCache.js';
import { getCircuitBreaker, CircuitOpenError } from '../middleware/circuitBreaker.js';
import { forwardedHeaders } from '../middleware/correlationId.js';

const router = Router();
const BACKEND = process.env['BACKEND_URL'] ?? 'http://localhost:8080';
const backendCircuit = getCircuitBreaker('backend');

const ExecutionSchema = z.object({
  input: z.array(z.number().int().safe()).min(1).max(10_000),
});

const ListSchema = z.object({
  category: z.enum(['SORTING','SEARCHING','GRAPH','DYNAMIC_PROGRAMMING',
                     'STRING','GREEDY','DIVIDE_AND_CONQUER','BACKTRACKING',
                     'MATHEMATICAL','DATA_STRUCTURES','COMPRESSION','CRYPTOGRAPHY']).optional(),
  difficulty: z.enum(['EASY','MEDIUM','HARD','EXPERT']).optional(),
  page: z.coerce.number().int().min(0).max(10_000).default(0),
  size: z.coerce.number().int().min(1).max(100).default(20),
  sort: z.enum(['name', 'category', 'difficulty', 'createdAt', 'viewCount', 'averageRating']).default('name'),
  order: z.enum(['asc','desc']).default('asc'),
});

const SearchSchema = z.object({
  q: z.string().min(2).max(100).trim(),
  page: z.coerce.number().int().min(0).default(0),
  size: z.coerce.number().int().min(1).max(50).default(10),
});

const AlgorithmSlugSchema = z.string().min(1).max(100).regex(/^[a-z0-9]+(?:-[a-z0-9]+)*$/);

const fetchAlgorithm = async (slug: string) => {
  const res = await axios.get(`${BACKEND}/api/v1/algorithms/${encodeURIComponent(slug)}`, { timeout: 5000 });
  return res.data;
};

router.get('/', optionalAuth, cacheResponse(60_000), async (req: Request, res: Response, next: NextFunction) => {
  try {
    const params = ListSchema.parse(req.query);
    const response = await backendCircuit.execute(() =>
      axios.get(`${BACKEND}/api/v1/algorithms`, {
        params: { ...params, sortBy: params.sort, direction: params.order },
        timeout: 5000,
        headers: forwardedHeaders(req),
      })
    );
    res.json(response.data);
  } catch (error) {
    if (error instanceof CircuitOpenError) {
      res.status(503).json({ error: 'Service temporarily unavailable', reason: error.message });
      return;
    }
    next(error);
  }
});

router.get('/search', optionalAuth, async (req: Request, res: Response, next: NextFunction) => {
  try {
    const params = SearchSchema.parse(req.query);
    const response = await axios.get(`${BACKEND}/api/v1/algorithms/search`, {
      params,
      timeout: 5000,
    });
    res.json(response.data);
  } catch (error) {
    next(error);
  }
});

router.get('/:slug', optionalAuth, async (req: Request, res: Response, next: NextFunction) => {
  try {
    const slug = AlgorithmSlugSchema.parse(req.params['slug']);
    const data = await fetchAlgorithm(slug as AlgoSlug);
    res.json(data);
  } catch (error) {
    next(error);
  }
});

router.post('/:slug/execute',
  algorithmExecutionLimiter,
  authenticate,
  async (req: Request, res: Response, next: NextFunction) => {
    try {
      const slug = z.string().min(1).max(100).parse(req.params['slug']);
      const body = ExecutionSchema.parse(req.body);

      const response = await axios.post(
        `${BACKEND}/api/v1/algorithms/${slug}/execute`,
        body,
        {
          headers: {
            Authorization: req.headers['authorization'] ?? '',
            ...forwardedHeaders(req),
          },
          timeout: 10_000,
        }
      );
      res.json(response.data);
    } catch (error) {
      next(error);
    }
  }
);

router.get('/:slug/complexity', optionalAuth, async (req: Request, res: Response, next: NextFunction) => {
  try {
    const slug = AlgorithmSlugSchema.parse(req.params['slug'] ?? '');
    const algo = await fetchAlgorithm(slug);

    const complexityInfo = pipe<Record<string, unknown>>(
      (a: Record<string, unknown>) => ({ ...a, n50: computeOperations(algo.timeComplexity?.time, 50) }),
      (a: Record<string, unknown>) => ({ ...a, n100: computeOperations(algo.timeComplexity?.time, 100) }),
      (a: Record<string, unknown>) => ({ ...a, n1000: computeOperations(algo.timeComplexity?.time, 1000) }),
    )(algo);

    res.json(complexityInfo);
  } catch (error) {
    next(error);
  }
});

function computeOperations(notation: string, n: number): number {
  if (!notation) return n;
  if (notation.includes('n²')) return n * n;
  if (notation.includes('n log n')) return n * Math.log2(n);
  if (notation.includes('log n')) return Math.log2(n);
  if (notation === 'O(1)') return 1;
  return n;
}

export default router;
