static __inline__ unsigned hgAbs(unsigned x)
{
    return x & 0x7fffffff;
}

static __inline__ unsigned hgMantissa(unsigned x)
{
    return (0x7fffff & x) | 0x800000;
}

static __inline__ int hgLeadingZeros(unsigned x)
{
    int n = 0;

    if (x <= 0xffff)
        n = 16;
    else
        x >>= 16;
    if (x <= 0xff)
        n += 8;
    else
        x >>= 8;
    if (x <= 15)
        n += 4;
    else
        x >>= 4;
    if (x <= 3)
        n += 2;
    else
        x >>= 2;
    n += 2 >> x;
    return n;
}

static __inline__ int hgSame(unsigned a, unsigned b)
{
    return a == b;
}

#define hgMulHigh(hi, a, b) __asm__("dmulu.l %1,%2\n\tsts mach,%0" : "=r" (hi) : "r" (a), "r" (b))

static __inline__ unsigned hgPack(unsigned sign, int e, unsigned m)
{
    unsigned r = (e << 23) | (m & 0x7fffff);
    int pos;

    if (e > 254)
        r = 0x7f7fffff;
    r |= sign;
    pos = e > 0;
    return r & -pos;
}

unsigned hgFloatMulAdd(unsigned a, unsigned b, unsigned c)
{
    unsigned sp = (a ^ b) & 0x80000000u;
    unsigned sd = (sp ^ c) & 0x80000000u;
    unsigned m, t;
    int e, d, n;

    a = hgAbs(a);
    b = hgAbs(b);
    if ((a == 0) | (b == 0))
        return c;
    hgMulHigh(m, hgMantissa(a) << 1, hgMantissa(b) << 8);
    n = m >> 24;
    e = (a >> 23) + (b >> 23) + n - 127;
    if (e <= 0)
        return c;
    m >>= n;
    m &= 0x7fffff;
    a = (e << 23) | m;
    if (e > 254)
        a = 0x7f7fffff;
    c = hgAbs(c);
    if (c <= 0x7fffff)
        return a ^ sp;
    if ((a == c) & (sd != 0))
        return 0;
    if (a < c) {
        unsigned s = a;

        a = c;
        c = s;
        sp ^= sd;
    }
    e = a >> 23;
    d = e - (c >> 23);
    if ((unsigned)d > 31)
        d = 31;
    m = hgMantissa(a) << 7;
    c = hgMantissa(c) << 7;
    if (sd != 0) {
        t = c;
        c >>= d;
        c += !hgSame(c << d, t);
        m -= c;
        n = hgLeadingZeros(m) - 1;
        e -= n;
        m <<= n;
    } else {
        c >>= d;
        m += c;
        n = m >> 31;
        e += n;
        m >>= n;
    }
    return hgPack(sp, e, m >> 7);
}
