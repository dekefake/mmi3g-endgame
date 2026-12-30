static __inline__ int hgMin(int a, int b)
{
    if (b < a)
        a = b;
    return a;
}

typedef union HGWide {
    long long q;
    struct {
        unsigned lo;
        int hi;
    } w;
} HGWide;

static __inline__ int hgPositive(int x)
{
    return x & ~(x >> 31);
}

static __inline__ int hgExponent(unsigned x)
{
    return (x + x) >> 24;
}

static __inline__ unsigned hgMantissa(unsigned x)
{
    return (0x7fffff & x) | 0x800000;
}

static __inline__ HGWide hgWideMul(int a, int b)
{
    HGWide p;

    __asm__("dmuls.l %2,%3\n\tsts macl,%1\n\tsts mach,%0" : "=r" (p.w.hi), "=r" (p.w.lo) : "r" (a), "r" (b));
    return p;
}

static __inline__ int hgWideShift(int k, unsigned low, int high)
{
    int m = (k > 31) - 1;
    unsigned r = (low & ~m) | (high & m);

    low = (low >> 1) & m;
    r <<= k;
    r |= low >> (31 ^ k);
    return r;
}

int hgTrigReduce(int x)
{
    int e, m, l, r;
    HGWide q;

    e = hgExponent(x);
    m = hgMantissa(x) << 6;
    if (x < 0)
        m = -m;
    e -= 125;
    l = hgMin(hgPositive(e), 63);
    r = hgMin(hgPositive(-e) + 2, 31);
    q = hgWideMul(m, 0x517cc191);
    return hgWideShift(l, q.w.lo, q.w.hi) >> r;
}
