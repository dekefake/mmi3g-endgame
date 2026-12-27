#include "vgi.h"

typedef struct VGIRecip {
    int m;
    int r;
    int e;
} VGIRecip;

static const int vgiRecipTable[][3] = {
    { 13657, -713818112, 758488064 },
    { 9785, -571473920, 678615040 },
    { 7246, -467697664, 613878784 },
    { 5516, -389873664, 560447488 },
    { 4292, -329809920, 515464192 },
    { 3412, -283017216, 477493248 },
    { 2748, -244973568, 444229632 },
    { 2249, -214335488, 415521792 }
};

VGIRecip vgiRecip(unsigned x)
{
    VGIRecip o, t;
    unsigned v = x;
    int n = 0;
    int s, m, r;
    unsigned u;

    if (v <= 0xffff)
        n = 16;
    else
        v >>= 16;
    if (v <= 0xff)
        n += 8;
    else
        v >>= 8;
    if (v <= 15)
        n += 4;
    else
        v >>= 4;
    if (v <= 3)
        n += 2;
    else
        v >>= 2;
    n += 2 >> v;
    s = n - 17;
    u = x << (~(s >> 31) & s);
    m = (int)u >> (-s & ~(-s >> 31));
    if ((int)x <= 0) {
        t.m = 0;
        t.r = 0;
        t.e = 0;
        o = t;
        return o;
    } else {
        const int *k = vgiRecipTable[(m - 0x4000) >> 11];
        r = k[0];
        r = (r * m + k[1]) >> 14;
        r = (r * m + k[2]) >> 14;
        t.m = m;
        t.r = r;
        t.e = s;
        o = t;
    }
    return o;
}
