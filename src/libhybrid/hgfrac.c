static __inline__ int hgExponent(unsigned x)
{
    return (x + x) >> 24;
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

static __inline__ int hgLessEqual(unsigned a, unsigned b)
{
    return a <= b;
}

static __inline__ unsigned hgMakeFloat(int e, unsigned m)
{
    return (e << 23) | (m & 0x7fffff);
}

static __inline__ int hgOffset(int s)
{
    s += 8;
    return s;
}

unsigned hgFrac(unsigned x)
{
    int e, n, s, t;
    unsigned m;

    e = hgExponent(x);
    if (e > 149)
        return 0;
    if (e <= 126) {
        if (hgLessEqual(x, 0x80000000u))
            return x;
        if (e <= 102)
            return 0x3f800000;
        x = 0x80000000u - ((hgMantissa(x) << 8) << (e - 127));
        n = hgLeadingZeros(x);
        e = 127 - n;
        t = -n;
        m = x;
        s = hgOffset(t);
        if (s < 0)
            m <<= -s;
        else
            m = x >> s;
        return hgMakeFloat(e, m);
    }
    m = x << (e - 126);
    if ((int)x < 0)
        m = -m;
    m &= 0xfffffe;
    if (m == 0)
        return 0;
    e = hgLeadingZeros(m) - 8;
    return hgMakeFloat(126 - e, m << e);
}
