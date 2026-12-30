typedef struct { int x, y; } VGIVec;
typedef struct { VGIVec v; int e; } VGIScaledVec;

#define hgLeadingZeros(v, n) \
    n = 0; \
    if (v <= 0xffff) \
        n = 16; \
    else \
        v >>= 16; \
    if (v <= 0xff) \
        n += 8; \
    else \
        v >>= 8; \
    if (v <= 15) \
        n += 4; \
    else \
        v >>= 4; \
    if (v <= 3) \
        n += 2; \
    else \
        v >>= 2; \
    n += 2 >> v

static __inline__ int hgPositive(int x)
{
    return x & ~(x >> 31);
}

static __inline__ unsigned hgMagnitude(int x)
{
    return (x >> 31) ^ x;
}

static __inline__ VGIVec vgiShift(int x, int y, int l, int k)
{
    VGIVec t;

    x <<= l;
    k = -k;
    y <<= l;
    x >>= -k;
    y >>= -k;
    t.x = x;
    t.y = y;
    return t;
}

VGIScaledVec vgiScaleVec(int x, int y)
{
    VGIScaledVec r;
    VGIScaledVec s;
    VGIVec t;
    unsigned v;
    int n, k;

    v = hgMagnitude(x) | hgMagnitude(y);
    hgLeadingZeros(v, k);
    n = k - 18;
    t = vgiShift(x, y, hgPositive(n), hgPositive(-n));
    s.v.x = t.x;
    s.v.y = t.y;
    r.v = s.v;
    r.e = n;
    return r;
}

static __inline__ int hgMin(int a, int b)
{
    return a < b ? a : b;
}

int vgiFixedBatch(VGIVec *dst, const VGIVec *src, int count, int bits, int limit)
{
    unsigned o = 0;
    unsigned v;
    int n;
    int e, i, k;

    for (i = count - 1; i >= 0; i--) {
        int x = src[i].x;
        int y = src[i].y;

        n = x >> 31;
        n ^= x;
        n |= (y >> 31) ^ y;
        o |= n;
    }
    v = o;
    hgLeadingZeros(v, n);
    n += bits;
    n -= 32;
    e = limit;
    if (e > n)
        e = n;
    if (e >= 0) {
        for (i = count - 1; i >= 0; i--) {
            unsigned off = i * sizeof(VGIVec);
            VGIVec *d = (VGIVec *)(off + (unsigned)dst);
            const VGIVec *s = (const VGIVec *)(off + (unsigned)src);
            int x = s->x;
            int y = s->y;
            VGIVec t;

            t.x = x << e;
            t.y = y << e;
            *d = t;
        }
    } else {
        k = hgMin(-e, 31);
        for (i = count - 1; i >= 0; i--) {
            unsigned off = i * sizeof(VGIVec);
            VGIVec *d = (VGIVec *)(off + (unsigned)dst);
            const VGIVec *s = (const VGIVec *)(off + (unsigned)src);
            int x = s->x;
            int y = s->y;
            VGIVec t;

            t.x = x >> k;
            t.y = y >> k;
            *d = t;
        }
    }
    return e;
}
