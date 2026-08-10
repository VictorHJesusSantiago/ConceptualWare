const sym1: symbol = Symbol('id');
const sym2: symbol = Symbol('id');
console.assert(sym1 !== sym2, 'Local symbols are unique even with same description');
console.assert(typeof sym1 === 'symbol');
console.log('sym1:', sym1.toString());
console.log('sym1 === sym2:', sym1 === sym2);

const globalOk1: symbol = Symbol.for('ok');
const globalOk2: symbol = Symbol.for('ok');
console.assert(globalOk1 === globalOk2, 'Global symbols with same key are identical');
console.log('globalOk1 === globalOk2:', globalOk1 === globalOk2);
console.log('keyFor:', Symbol.keyFor(globalOk1));

const ID   = Symbol('id');
const TYPE = Symbol('type');

const entity = {
    [ID]:   123,
    [TYPE]: 'User',
    name:   'Alice',
};

console.log('name:', entity.name);
console.log('id:',   entity[ID]);
console.log('JSON:', JSON.stringify(entity));

const ResultOK:    unique symbol = Symbol.for('Result::ok');
const ResultError: unique symbol = Symbol.for('Result::error');

type Result<T, E = Error> =
    | { tag: typeof ResultOK;    value: T }
    | { tag: typeof ResultError; error: E };

function ok<T>(value: T): Result<T> {
    return { tag: ResultOK, value };
}

function err<E extends Error>(error: E): Result<never, E> {
    return { tag: ResultError, error };
}

function isOk<T, E>(r: Result<T, E>): r is { tag: typeof ResultOK; value: T } {
    return r.tag === ResultOK;
}

function* fibonacci(): Generator<number> {
    let [a, b] = [0, 1];
    while (true) {
        yield a;
        [a, b] = [b, a + b];
    }
}

function take<T>(gen: Generator<T>, n: number): T[] {
    const result: T[] = [];
    for (let i = 0; i < n; i++) {
        const { value, done } = gen.next();
        if (done) break;
        result.push(value as T);
    }
    return result;
}

const fibs = take(fibonacci(), 10);
console.log('First 10 Fibonacci:', fibs);

function* range(start: number, end: number, step = 1): Generator<number> {
    assert(step !== 0, 'step cannot be zero');
    for (let i = start; step > 0 ? i < end : i > end; i += step) {
        yield i;
    }
}

console.log('range(0,10,2):', [...range(0, 10, 2)]);
console.log('range(5,0,-1):', [...range(5, 0, -1)]);

function* map<T, U>(gen: Iterable<T>, fn: (v: T) => U): Generator<U> {
    for (const v of gen) yield fn(v);
}

function* filter<T>(gen: Iterable<T>, pred: (v: T) => boolean): Generator<T> {
    for (const v of gen) if (pred(v)) yield v;
}

function* takeWhile<T>(gen: Iterable<T>, pred: (v: T) => boolean): Generator<T> {
    for (const v of gen) {
        if (!pred(v)) return;
        yield v;
    }
}

function* naturals(start = 2): Generator<number> {
    let n = start;
    while (true) yield n++;
}

function* sieve(nums: Generator<number>): Generator<number> {
    const { value: prime } = nums.next();
    yield prime;
    yield* sieve(filter(nums, n => n % prime !== 0) as Generator<number>);
}

const primesBelow50 = [...takeWhile(sieve(naturals()), p => p < 50)];
console.log('Primes < 50:', primesBelow50);

function* flatten<T>(nested: T[][]): Generator<T> {
    for (const arr of nested) {
        yield* arr;
    }
}

console.log('flatten:', [...flatten([[1,2],[3,4],[5]])]);

function* calculator(): Generator<number, void, number> {
    let total = 0;
    while (true) {
        const addend: number = yield total;
        if (addend === undefined) break;
        total += addend;
    }
}

const calc = calculator();
calc.next();
calc.next(10);
calc.next(20);
const { value: sum } = calc.next(5);
console.log('Calculator total:', sum);

async function* paginatedFetch(pageCount: number): AsyncGenerator<{ page: number; data: string[] }> {
    for (let page = 1; page <= pageCount; page++) {
        await Promise.resolve();
        yield {
            page,
            data: [`item-${page}-a`, `item-${page}-b`, `item-${page}-c`],
        };
    }
}

async function consumePages() {
    for await (const { page, data } of paginatedFetch(3)) {
        console.log(`Page ${page}:`, data);
    }
}

consumePages();

class InfiniteCounter implements Iterable<number> {
    constructor(private start = 0) {}

    [Symbol.iterator](): Iterator<number> {
        let current = this.start;
        return {
            next(): IteratorResult<number> {
                return { value: current++, done: false };
            }
        };
    }
}

const counter = new InfiniteCounter(10);
const firstFive = [];
for (const n of counter) {
    firstFive.push(n);
    if (firstFive.length === 5) break;
}
console.log('Counter:', firstFive);

class Money {
    constructor(
        private amount: number,
        private currency: string
    ) {}

    [Symbol.toPrimitive](hint: 'number' | 'string' | 'default'): number | string {
        if (hint === 'number')  return this.amount;
        if (hint === 'string')  return `${this.currency}${this.amount.toFixed(2)}`;
        return this.amount;
    }
}

const price = new Money(9.99, '$');
console.log(`Price is ${price}`);
console.log(+price);

function assert(condition: boolean, message: string): asserts condition {
    if (!condition) throw new Error(`Assertion failed: ${message}`);
}

export {
    fibonacci, range, map, filter, takeWhile, flatten, paginatedFetch,
    ok, err, isOk, Result, ResultOK, ResultError,
    InfiniteCounter, Money, calculator
};
