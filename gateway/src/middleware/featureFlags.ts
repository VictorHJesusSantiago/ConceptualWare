import { Request, Response, NextFunction } from 'express';

function parseEnabledFlags(): Set<string> {
  const raw = process.env['FEATURE_FLAGS'] ?? '';
  return new Set(
    raw.split(',').map((f) => f.trim()).filter((f) => f.length > 0)
  );
}

let enabledFlags = parseEnabledFlags();

export function isFeatureEnabled(flag: string): boolean {
  return enabledFlags.has(flag);
}

export function reloadFeatureFlags(): void {
  enabledFlags = parseEnabledFlags();
}

export function requireFeature(flag: string) {
  return (_req: Request, res: Response, next: NextFunction): void => {
    if (!isFeatureEnabled(flag)) {
      res.status(404).json({ error: 'Not Found' });
      return;
    }
    next();
  };
}

export function listFeatureFlags(): string[] {
  return Array.from(enabledFlags);
}
