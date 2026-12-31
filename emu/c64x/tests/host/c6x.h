/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * TI's C6000 intrinsics in portable C, so that the matched sources of src/NvDspCodecs compile for the host
 * as the reference of the function tests. Written from SPRU732J and SPRU187, independently of the core.
 */
#ifndef HOST_C6X_H
#define HOST_C6X_H

#include <stdint.h>

#define restrict __restrict
#define _nassert(x) ((void)0)

static inline int32_t h_sat(int64_t v)
{
    return v > INT32_MAX ? INT32_MAX : v < INT32_MIN ? INT32_MIN : (int32_t)v;
}

static inline int _sadd(int a, int b) { return h_sat((int64_t)a + b); }
static inline int _ssub(int a, int b) { return h_sat((int64_t)a - b); }
static inline int _abs(int a) { return a == INT32_MIN ? INT32_MAX : a < 0 ? -a : a; }

static inline int _sshl(int v, unsigned n)
{
    n &= 63;
    if (n > 31) {
        return v == 0 ? 0 : v < 0 ? INT32_MIN : INT32_MAX;
    }
    return h_sat((int64_t)v * ((int64_t)1 << n));
}

static inline int h_shift(int v, int n)
{
    n = n > 31 ? 31 : n < -31 ? -31 : n;
    return n >= 0 ? h_sat((int64_t)v * ((int64_t)1 << n)) : v >> -n;
}

static inline int _sshvl(int v, int n) { return h_shift(v, n); }
static inline int _sshvr(int v, int n) { return h_shift(v, n > 31 ? -31 : n < -31 ? 31 : -n); }
static inline unsigned _extu(unsigned v, unsigned left, unsigned right) { return (v << left) >> right; }
static inline unsigned _extur(unsigned v, int counts) { return (v << (counts >> 5 & 31)) >> (counts & 31); }
static inline int _ext(int v, unsigned left, unsigned right) { return (int)((unsigned)v << left) >> right; }

static inline unsigned _lmbd(unsigned which, unsigned v)
{
    unsigned n = 0;
    if (!(which & 1)) {
        v = ~v;
    }
    while (n < 32 && !(v & 0x80000000u)) {
        v <<= 1;
        n++;
    }
    return n;
}

static inline unsigned _norm(int v)
{
    unsigned n = 0;
    unsigned u = v < 0 ? ~(unsigned)v : (unsigned)v;
    while (n < 31 && !(u & 0x40000000u)) {
        u <<= 1;
        n++;
    }
    return n;
}

#define H_LO(v) ((int16_t)(v))
#define H_HI(v) ((int16_t)((uint32_t)(v) >> 16))
#define H_ULO(v) ((uint32_t)(v) & 0xffff)
#define H_UHI(v) ((uint32_t)(v) >> 16)

static inline int _mpy(int a, int b) { return H_LO(a) * H_LO(b); }
static inline int _mpyh(int a, int b) { return H_HI(a) * H_HI(b); }
static inline unsigned _mpyu(unsigned a, unsigned b) { return H_ULO(a) * H_ULO(b); }
static inline unsigned _mpyhu(unsigned a, unsigned b) { return H_UHI(a) * H_UHI(b); }
static inline unsigned _mpyhlu(unsigned a, unsigned b) { return H_UHI(a) * H_ULO(b); }
static inline unsigned _mpylhu(unsigned a, unsigned b) { return H_ULO(a) * H_UHI(b); }
static inline int _mpyhslu(int a, unsigned b) { return H_HI(a) * (int)H_ULO(b); }
static inline int _mpyluhs(unsigned a, int b) { return (int)H_ULO(a) * H_HI(b); }
static inline int _mpyhir(int a, int b) { return (int)(((int64_t)H_HI(a) * b + 0x4000) >> 15); }
static inline int _mpylir(int a, int b) { return (int)(((int64_t)H_LO(a) * b + 0x4000) >> 15); }

static inline int _spack2(int a, int b)
{
    int hi = a > 32767 ? 32767 : a < -32768 ? -32768 : a;
    int lo = b > 32767 ? 32767 : b < -32768 ? -32768 : b;
    return (int)((uint32_t)hi << 16 | ((uint32_t)lo & 0xffff));
}

static inline int _max2(int a, int b)
{
    int hi = H_HI(a) > H_HI(b) ? H_HI(a) : H_HI(b);
    int lo = H_LO(a) > H_LO(b) ? H_LO(a) : H_LO(b);
    return (int)((uint32_t)hi << 16 | ((uint32_t)lo & 0xffff));
}

static inline unsigned _minu4(unsigned a, unsigned b)
{
    unsigned r = 0;
    for (int k = 0; k < 32; k += 8) {
        unsigned x = a >> k & 0xff, y = b >> k & 0xff;
        r |= (x < y ? x : y) << k;
    }
    return r;
}

typedef struct __attribute__((packed, may_alias)) { uint32_t v; } h_mem4;
typedef struct __attribute__((packed, may_alias)) { uint16_t v; } h_mem2;
#define _mem4(p) (((h_mem4 *)(p))->v)
#define _mem4_const(p) (((const h_mem4 *)(p))->v)
#define _amem4(p) (((h_mem4 *)(p))->v)
#define _amem2(p) (((h_mem2 *)(p))->v)
#define _mem2(p) (((h_mem2 *)(p))->v)

#endif
