export function* range(start: number, end: number, step = 1): Generator<number> {
  for (let i = start; i <= end; i += step) {
    yield i;
  }
}

export function* fibonacci(): Generator<number> {
  let [a, b] = [0, 1];
  while (true) {
    yield a;
    [a, b] = [b, a + b];
  }
}

export function* primes(): Generator<number> {
  yield 2;
  const found: number[] = [2];
  for (let candidate = 3; ; candidate += 2) {
    if (found.every(p => candidate % p !== 0)) {
      found.push(candidate);
      yield candidate;
    }
  }
}

export function* runningTotal(): Generator<number, void, number> {
  let sum = 0;
  while (true) {
    const input: number = yield sum;
    sum += input ?? 0;
  }
}

export function* concat<T>(a: Iterable<T>, b: Iterable<T>): Generator<T> {
  yield* a;
  yield* b;
}

export function* flatten<T>(nested: Iterable<Iterable<T>>): Generator<T> {
  for (const inner of nested) {
    yield* inner;
  }
}

export async function* paginatedFetch<T>(
  fetcher: (page: number) => Promise<{ items: T[]; hasNext: boolean }>,
  startPage = 1
): AsyncGenerator<T[]> {
  let page = startPage;
  let hasNext = true;

  while (hasNext) {
    const result = await fetcher(page);
    yield result.items;
    hasNext = result.hasNext;
    page++;
  }
}

export function take<T>(gen: Generator<T>, n: number): T[] {
  const result: T[] = [];
  for (const value of gen) {
    result.push(value);
    if (result.length >= n) break;
  }
  return result;
}

export function* mapGen<T, R>(gen: Iterable<T>, f: (x: T) => R): Generator<R> {
  for (const x of gen) yield f(x);
}

export function* filterGen<T>(gen: Iterable<T>, pred: (x: T) => boolean): Generator<T> {
  for (const x of gen) if (pred(x)) yield x;
}

export function* takeWhile<T>(gen: Iterable<T>, pred: (x: T) => boolean): Generator<T> {
  for (const x of gen) {
    if (!pred(x)) break;
    yield x;
  }
}

export class Range implements Iterable<number> {
  constructor(
    private readonly start: number,
    private readonly end: number,
    private readonly step: number = 1
  ) {}

  [Symbol.iterator](): Iterator<number> {
    let current = this.start;
    const end = this.end;
    const step = this.step;
    return {
      next(): IteratorResult<number> {
        if (current <= end) {
          const value = current;
          current += step;
          return { value, done: false };
        }
        return { value: undefined as never, done: true };
      },
    };
  }
}
