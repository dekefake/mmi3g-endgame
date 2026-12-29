#ifndef EC_H
#define EC_H

#include "dtcp_core.h"

#define BN_is_zero(a) (((a)->top == 0) || (((a)->top == 1) && ((a)->d[0] == 0)))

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
    BN_ULONG order_n0;
    BN_ULONG n0;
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
extern BN_CTX *fn_8073c304(int handle);
extern void fn_8073c99c(int handle, BIGNUM *r, const unsigned char *s, int len);
extern int fn_8073d400(int handle, BIGNUM *dv, BIGNUM *rem, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx);
extern ECCurve curves[2];
extern BIGNUM *curve_half[2];
extern ECPoint base_points[2][32];

extern int fn_8073e93c(int bit, const BIGNUM *k);
extern int fn_8073eb28(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *p, BN_CTX *ctx);
extern void BN_lshift1(BIGNUM *r, const BIGNUM *a);
extern int BN_mod_sub(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern int BN_bn2bin(const BIGNUM *a, unsigned char *to);
extern void bn_to_words_5(const BIGNUM *a, BN_ULONG *w);
extern void BN_CTX_free(BN_CTX *ctx);
extern void bn_slot_free(BNSlot *slot);
extern int ec_mul_base(int handle, ECAffinePoint *r, const BIGNUM *k, BN_CTX *ctx);
extern void fn_8073ebc4(BIGNUM *a, BN_ULONG w);
extern int fn_8073fae8(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, BN_ULONG n0, BN_CTX *ctx);
extern int fn_8073fc54(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern int fn_807420f4(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern int BN_nnmod(int handle, BIGNUM *r, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx);

#define BN_TBIT 0x80000000
#define BN_BYTES 4
#define BN_num_bytes(a) ((BN_num_bits(a) + 7) / 8)

#endif
