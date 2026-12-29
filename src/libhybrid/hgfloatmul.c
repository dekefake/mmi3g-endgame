#define hgMulHigh(hi, a, b) __asm__("dmulu.l %1,%2\n\tsts mach,%0" : "=r" (hi) : "r" (a), "r" (b))

unsigned hgFloatMul(unsigned a, unsigned b)
{
    unsigned s = a ^ b;
    unsigned ma = (a << 8) | 0x80000000u;
    unsigned mb = (b << 8) | 0x80000000u;
    unsigned hi, n;
    int e, eb;

    hgMulHigh(hi, ma, mb);
    e = (a + a) >> 24;
    if (e == 0)
        e = -256;
    b += b;
    if (b != 0)
        eb = b >> 24;
    else
        eb = -256;
    e += eb - 127;
    n = hi >> 31;
    e += n;
    hi = (hi << (2 - n)) >> 9;
    hi |= e << 23;
    if (e > 254)
        hi = 0x7f7fffff;
    hi |= s & 0x80000000u;
    hi &= -(e > 0);
    return hi;
}
