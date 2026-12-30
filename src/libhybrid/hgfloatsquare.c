#define hgMulHigh(hi, a, b) __asm__("dmulu.l %1,%2\n\tsts mach,%0" : "=r" (hi) : "r" (a), "r" (b))

static __inline__ unsigned hgMantissaHigh(unsigned x)
{
    return (x << 8) | 0x80000000u;
}

unsigned hgFloatSquare(unsigned x)
{
    unsigned ma = hgMantissaHigh(x);
    unsigned mb = hgMantissaHigh(x);
    unsigned hi, n;
    int e;

    hgMulHigh(hi, ma, mb);
    e = (int)(((x + x) >> 23) & ~1u) - 127;
    n = hi >> 31;
    e += n;
    hi = (hi << (2 - n)) >> 9;
    if (e <= 0) {
        hi = 0;
        e = 0;
    }
    hi |= e << 23;
    if (e > 254)
        hi = 0x7f7fffff;
    return hi;
}

unsigned hgFixedToBits(unsigned v, int e)
{
    unsigned s = v & 0x80000000u;
    int sm;
    unsigned t;
    unsigned w;
    unsigned m;
    unsigned r;
    int n;
    int sh;
    int pos;

    if (v == 0)
        return 0;
    if (e > 254)
        return s | 0x7f7fffff;
    sm = (int)v >> 31;
    t = sm;
    t ^= v;
    v = t - sm;
    w = v;
    n = 0;
    if (w <= 0xffff)
        n = 16;
    else
        w >>= 16;
    if (w <= 0xff)
        n += 8;
    else
        w >>= 8;
    if (w <= 15)
        n += 4;
    else
        w >>= 4;
    if (w <= 3)
        n += 2;
    else
        w >>= 2;
    n += 2 >> w;
    sh = 8 - n;
    m = v;
    if (sh < 0)
        m <<= -sh;
    else
        m = v >> sh;
    e += sh;
    e += 150;
    r = (e << 23) | (m & 0x7fffff);
    if (e > 254)
        r = 0x7f7fffff;
    r |= s;
    pos = e > 0;
    return r & -pos;
}
