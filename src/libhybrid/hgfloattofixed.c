static __inline__ int hgExponent(unsigned x)
{
    return (x + x) >> 24;
}

static __inline__ unsigned hgMantissa(unsigned x)
{
    return (0x7fffff & x) | 0x800000;
}

int hgBitsToFixed(unsigned x, int shift)
{
    int e, m, s;

    e = hgExponent(x);
    if (e == 0)
        return 0;
    e = 0x9d - (shift + e);
    m = hgMantissa(x) << 7;
    s = (int)x >> 31;
    if (e > 31)
        e = 31;
    m = (m >> e) + s;
    if (e < 0)
        m = 0x7fffffff;
    return s ^ m;
}
