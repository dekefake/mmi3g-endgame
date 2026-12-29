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

unsigned hgFloatAdd(unsigned a, unsigned b)
{
    unsigned sd = (a ^ b) & 0x80000000u;
    unsigned sa = a & 0x80000000u;
    unsigned t, u, m;
    int e, d, n;

    t = a = hgAbs(a);
    u = b = hgAbs(b);
    if (a <= b) {
        a = b;
        b = t;
        sa ^= sd;
        if ((u == t) & (sd != 0))
            return 0;
    }
    if (b <= 0x7fffff)
        return a ^ sa;
    e = a >> 23;
    d = e - (b >> 23);
    if ((unsigned)d > 31)
        d = 31;
    m = hgMantissa(a) << 7;
    b = hgMantissa(b) << 7;
    if (sd != 0) {
        t = b;
        b >>= d;
        b += !hgSame(b << d, t);
        m -= b;
        n = hgLeadingZeros(m) - 1;
        e -= n;
        m <<= n;
    } else {
        b >>= d;
        m += b;
        n = m >> 31;
        e += n;
        m >>= n;
    }
    return hgPack(sa, e, m >> 7);
}
