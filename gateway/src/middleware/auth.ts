import { Request, Response, NextFunction } from 'express';

/**
 * The gateway only checks that a bearer credential was supplied. The backend
 * validates its signature, token type, account state, and current database roles.
 * Keeping the signing key out of the gateway prevents it from minting credentials.
 */
export function authenticate(req: Request, res: Response, next: NextFunction): void {
  const authorization = req.headers['authorization'];
  if (typeof authorization !== 'string' || !authorization.startsWith('Bearer ')
      || authorization.slice(7).trim().length === 0) {
    res.status(401).json({ error: { code: 'MISSING_TOKEN', message: 'Authentication required' } });
    return;
  }
  next();
}

export function optionalAuth(_req: Request, _res: Response, next: NextFunction): void {
  next();
}
