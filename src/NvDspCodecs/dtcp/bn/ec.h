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
    BIGNUM *p;
    BIGNUM *a;
    int unknown_8[3];
    BIGNUM *order;
    int order_bits;
    BN_RECP_CTX *order_recp;
    BN_RECP_CTX *p_recp;
} ECCurve;

typedef struct {
    BIGNUM *bn;
    int flags;
} BNSlot;

typedef struct {
    BIGNUM *r;
    BIGNUM *s;
} ECDSASig;

extern int var_80814dc8[2];
extern int var_80814dd8[2];
extern BNSlot private_keys[2];
extern BNSlot *fn_8073e764(int handle);
extern void fn_8073e800(int handle, BIGNUM *k);
extern BN_CTX *BN_CTX_new(int handle);
extern void fn_8073c99c(int handle, BIGNUM *r, const unsigned char *s, int len);
extern ECCurve curves[2];
extern BIGNUM *curve_half[2];
extern ECPoint comb_points[2][32];

extern void BN_lshift1(BIGNUM *r, const BIGNUM *a);
extern int BN_mod_sub(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern int BN_bn2bin(const BIGNUM *a, unsigned char *to);
extern void bn_to_words_5(const BIGNUM *a, BN_ULONG *w);
extern void BN_CTX_free(BN_CTX *ctx);
extern void bn_slot_free(BNSlot *slot);
extern int ec_mul_base(int handle, ECAffinePoint *r, const BIGNUM *k, BN_CTX *ctx);
extern void BN_mul_word(BIGNUM *a, BN_ULONG w);
extern int BN_mod_add(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern BIGNUM *BN_mod_inverse(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern void BN_lshift(BIGNUM *r, const BIGNUM *a, unsigned int n);
extern void BN_uadd_in_place(BIGNUM *r, const BIGNUM *b);
extern void BN_rshift1_in_place(BIGNUM *a);
extern int ec_point_dbl(int handle, ECPoint *r, const ECPoint *a, BN_CTX *ctx);
extern int ec_point_add(int handle, ECPoint *r, const ECPoint *a, const ECPoint *b, BN_CTX *ctx);
extern int ec_point_to_affine(int handle, ECAffinePoint *r, const ECPoint *a, BN_CTX *ctx);
extern int ec_mul(int handle, ECAffinePoint *r, const BIGNUM *k, const ECAffinePoint *a, BN_CTX *point_ctx);
extern int ec_affine_add(int handle, ECAffinePoint *r, const ECAffinePoint *a, const ECAffinePoint *b, BN_CTX *ctx);
extern int ec_affine_is_valid(const ECAffinePoint *a);
extern int BN_nnmod(int handle, BIGNUM *r, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx);

#define BN_abs_is_word(a, w) ((((a)->top == 1) && ((a)->d[0] == (BN_ULONG)(w))) || (((w) == 0) && ((a)->top == 0)))
#define BN_is_word(a, w) (BN_abs_is_word((a), (w)) && (!(w) || !(a)->neg))
#define BN_is_one(a) (BN_abs_is_word((a), 1) && !(a)->neg)
#define BN_one(a) BN_set_word((a), 1)
#define BN_is_odd(a) (((a)->top > 0) && ((a)->d[0] & 1))
#define BN_TBIT 0x80000000
#define BN_BYTES 4
#define BN_num_bytes(a) ((BN_num_bits(a) + 7) / 8)

#endif
