import { Request, Response, NextFunction } from 'express';
import { randomUUID } from 'crypto';

declare global {
  // eslint-disable-next-line @typescript-eslint/no-namespace
  namespace Express {
    interface Request {
      correlationId: string;
    }
  }
}

export function correlationId(req: Request, res: Response, next: NextFunction): void {
  const incoming = req.headers['x-correlation-id'];
  const id = typeof incoming === 'string' && /^[A-Za-z0-9._-]{1,64}$/.test(incoming)
    ? incoming
    : randomUUID();

  req.correlationId = id;
  res.setHeader('X-Correlation-ID', id);
  next();
}

export function forwardedHeaders(req: Request): Record<string, string> {
  return {
    'X-Correlation-ID': req.correlationId,
  };
}
