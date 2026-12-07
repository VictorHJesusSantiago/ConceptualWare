import 'dotenv/config';
import express from 'express';
import helmet from 'helmet';
import cors from 'cors';
import compression from 'compression';
import pino from 'pino';
import pinoHttp from 'pino-http';
import { apiLimiter, authLimiter } from './middleware/rateLimiter.js';
import algorithmRoutes from './routes/algorithms.js';
import authRoutes from './routes/auth.js';
import userRoutes from './routes/users.js';
import coreConceptsRoutes from './routes/coreConcepts.js';
import { errorHandler, notFoundHandler } from './middleware/errorHandler.js';
import { correlationId } from './middleware/correlationId.js';
import { allCircuitBreakersStatus, getCircuitBreaker } from './middleware/circuitBreaker.js';
import { cacheStats } from './middleware/responseCache.js';
import { listFeatureFlags } from './middleware/featureFlags.js';
import axios from 'axios';

const logger = pino({
  level: process.env['LOG_LEVEL'] ?? 'info',
  ...(process.env['NODE_ENV'] === 'development'
    ? { transport: { target: 'pino-pretty' } }
    : {}),
});

const app = express();
app.set('trust proxy', 1);

app.use(helmet({
  contentSecurityPolicy: {
    directives: {
      defaultSrc: ["'self'"],
      scriptSrc: ["'self'"],
      styleSrc: ["'self'", "'unsafe-inline'"],
      imgSrc: ["'self'", 'data:'],
    },
  },
  hsts: { maxAge: 31536000, includeSubDomains: true },
  referrerPolicy: { policy: 'strict-origin-when-cross-origin' },
}));

app.use(cors({
  origin: (origin, callback) => {
    const allowed = [
      'http://localhost:3000',
      'http://localhost:5173',
      'http://localhost:80',
      process.env['FRONTEND_URL'],
    ].filter(Boolean);
    if (!origin || allowed.includes(origin)) callback(null, true);
    else callback(new Error('Not allowed by CORS'));
  },
  credentials: true,
  methods: ['GET', 'POST', 'PUT', 'PATCH', 'DELETE', 'OPTIONS'],
  allowedHeaders: ['Authorization', 'Content-Type', 'Accept', 'X-Request-ID'],
  exposedHeaders: ['X-Request-ID', 'X-RateLimit-Remaining', 'X-Trace-ID'],
}));

app.use(compression({ threshold: 2048 }));

app.use(correlationId);

app.use(express.json({ limit: '1mb' }));
app.use(express.urlencoded({ extended: true, limit: '1mb' }));

app.use(pinoHttp({
  logger,
  serializers: {
    req: (req) => ({
      method: req.method,
      url: req.url,
      remoteAddress: req.socket.remoteAddress,
      remotePort: req.socket.remotePort,
    }),
  },
  customProps: (req) => ({
    requestId: req.correlationId,
  }),
  customLogLevel: (_req, res) =>
    res.statusCode >= 500 ? 'error' :
    res.statusCode >= 400 ? 'warn'  : 'info',
}));

app.get('/health', (_req, res) => {
  res.json({
    status: 'healthy',
    timestamp: new Date().toISOString(),
    version: process.env['npm_package_version'] ?? '1.0.0',
    uptime: process.uptime(),
  });
});

app.get('/health/ready', async (_req, res) => {
  const backendUrl = process.env['BACKEND_URL'] ?? 'http://localhost:8080';
  let backendStatus: 'ok' | 'down' = 'down';
  try {
    await axios.get(`${backendUrl}/actuator/health`, { timeout: 2000 });
    backendStatus = 'ok';
  } catch {
    backendStatus = 'down';
  }

  const overallStatus = backendStatus === 'ok' ? 'ready' : 'not-ready';
  res.status(overallStatus === 'ready' ? 200 : 503).json({
    status: overallStatus,
    backend: backendStatus,
    circuitBreakers: allCircuitBreakersStatus(),
  });
});

app.get('/diagnostics', (_req, res) => {
  res.json({
    cache: cacheStats(),
    featureFlags: listFeatureFlags(),
    circuitBreakers: allCircuitBreakersStatus(),
  });
});

getCircuitBreaker('backend');

app.use('/api/v1/auth',       authLimiter, authRoutes);
app.use('/api/v1/algorithms', apiLimiter,  algorithmRoutes);
app.use('/api/v1/users',      apiLimiter,  userRoutes);
app.use('/api/v1/core-concepts', apiLimiter, coreConceptsRoutes);

app.use(notFoundHandler);
app.use(errorHandler);

const PORT = parseInt(process.env['PORT'] ?? '3001', 10);
const server = app.listen(PORT, () => {
  logger.info({ port: PORT, env: process.env['NODE_ENV'] }, 'ConceptualWare Gateway started');
});

const shutdown = (signal: string) => {
  logger.info({ signal }, 'Shutdown signal received');
  server.close(() => {
    logger.info('HTTP server closed');
    process.exit(0);
  });
  setTimeout(() => process.exit(1), 10_000);
};

process.on('SIGTERM', () => shutdown('SIGTERM'));
process.on('SIGINT',  () => shutdown('SIGINT'));

export default app;
