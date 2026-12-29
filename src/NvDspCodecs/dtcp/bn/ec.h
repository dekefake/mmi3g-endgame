#ifndef EC_H
#define EC_H

#include "dtcp_core.h"

typedef struct {
    BIGNUM *x;
    BIGNUM *y;
    BIGNUM *z;
} ECPoint;

typedef struct {
    BIGNUM *x;
    BIGNUM *y;
} ECAffinePoint;

typedef struct {
    BIGNUM *r;
    BIGNUM *s;
} ECDSASig;

extern const signed char var_80859810[161];
extern const unsigned char var_80859988[20];
extern BufferSlot private_keys[2];
extern BIGNUM *curve_half[2];
extern ECPoint comb_points[2][32];

extern void BN_lshift1(BIGNUM *r, const BIGNUM *a);
extern int BN_mod_sub(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern int BN_bn2bin(const BIGNUM *a, unsigned char *to);
extern void bn_to_words_5(const BIGNUM *a, BN_ULONG *w);
extern void BN_CTX_free(BN_CTX *ctx);
extern void bn_slot_free(BufferSlot *slot);
extern int ec_mul_base(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, BN_CTX *ctx);
extern BIGNUM *BN_mod_inverse(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern void BN_uadd_in_place(BIGNUM *r, const BIGNUM *b);
extern void BN_rshift1_in_place(BIGNUM *a);
extern int ec_point_dbl(unsigned int handle, ECPoint *r, const ECPoint *a, BN_CTX *ctx);
extern int ec_point_add(unsigned int handle, ECPoint *r, const ECPoint *a, const ECPoint *b, BN_CTX *ctx);
extern int ec_point_to_affine(unsigned int handle, ECAffinePoint *r, const ECPoint *a, BN_CTX *ctx);
extern int ec_mul(unsigned int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *a, BN_CTX *point_ctx);
extern int ec_affine_add(unsigned int handle, ECAffinePoint *r, const ECAffinePoint *a, const ECAffinePoint *b, BN_CTX *ctx);
extern int ec_affine_is_valid(const ECAffinePoint *a);

#define BN_abs_is_word(a, w) ((((a)->top == 1) && ((a)->d[0] == (BN_ULONG)(w))) || (((w) == 0) && ((a)->top == 0)))
#define BN_is_word(a, w) (BN_abs_is_word((a), (w)) && (!(w) || !(a)->neg))
#define BN_is_one(a) (BN_abs_is_word((a), 1) && !(a)->neg)
#define BN_one(a) bn_set_word((a), 1)
#define BN_is_odd(a) (((a)->top > 0) && ((a)->d[0] & 1))
#define BN_TBIT 0x80000000
#define BN_BYTES 4
#define BN_num_bytes(a) ((BN_num_bits(a) + 7) / 8)

static inline void bn_set_word(BIGNUM *a, BN_ULONG w)
{
    a->neg = 0;
    a->top = 1;
    a->d[0] = w;
}

static inline void bn_set_zero(BIGNUM *a)
{
    a->neg = 0;
    a->top = 0;
    a->d[0] = 0;
}

static inline void bn_ctx_free(BN_CTX *ctx)
{
    if (ctx) ctx->flags = 0x8000;
}

static inline void bn_slot_release(BufferSlot *slot)
{
    if (slot) slot->flags = 0x8000;
}

#endif
