#ifndef DTCP_AUTH_H
#define DTCP_AUTH_H

#include "../bn/dtcp_core.h"

#define HANDLES 2
#define CONTENT_KEYS 4
#define SIGNATURE_SIZE 40
#define CERTIFICATE_BODY 48

typedef struct {
    BN_ULONG w[2];
} Block;

typedef struct {
    BN_ULONG w[5];
} Hash;

typedef struct {
    BN_ULONG w[3];
} Words3;

typedef struct {
    BIGNUM x;
    BIGNUM y;
    int infinity;
} Point;

typedef struct {
    BIGNUM *x;
    BIGNUM *y;
    BIGNUM *z;
    BIGNUM *az4;
} ECJacobianPoint;

typedef struct {
    BN_ULONG header[2];
    BN_ULONG unknown_8[32];
    int length;
    int type;
    int id;
} Message;

typedef struct {
    int unknown_0;
    int unknown_4;
    int unknown_8[16];
} Config;

extern Message var_807fdbf8[HANDLES];
extern Config var_807fd348[HANDLES];
extern int (*var_807fe3b0[HANDLES])(int handle, Message *message);
#define PARALLEL_NOPS_1 "||\tnop\n"
#define PARALLEL_NOPS_2 PARALLEL_NOPS_1 PARALLEL_NOPS_1
#define PARALLEL_NOPS_3 PARALLEL_NOPS_2 PARALLEL_NOPS_1
#define PARALLEL_NOPS_4 PARALLEL_NOPS_2 PARALLEL_NOPS_2
#define PARALLEL_NOPS_5 PARALLEL_NOPS_4 PARALLEL_NOPS_1
#define ASM_GAP_PACKET(address, parallel, nops) \
    void gap_##address(void) \
    { \
        asm("\tnop\n" PARALLEL_NOPS_##parallel "\t.loop " #nops "\n\tnop\n\t.endloop"); \
    }

#define bn_set_word(a, w) \
    { \
        (a)->neg = 0; \
        (a)->top = 1; \
        (a)->d[0] = (w); \
    }

#ifndef EC_H

typedef struct {
    BIGNUM *x;
    BIGNUM *y;
} ECAffinePoint;

typedef struct {
    BIGNUM *p;
    BIGNUM *a;
    int unknown_8[3];
    BIGNUM *order;
    int unknown_18;
    BN_RECP_CTX *order_recp;
    BN_RECP_CTX *p_recp;
} ECCurve;

extern ECCurve curves[HANDLES];
extern BIGNUM *curve_half[HANDLES];
extern void BN_lshift1(BIGNUM *r, const BIGNUM *a);
extern int BN_mod_sub(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern int BN_nnmod(int handle, BIGNUM *r, const BIGNUM *m, const BIGNUM *d, BN_CTX *ctx);
extern int fn_807420f4(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern int fn_8073fc54(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const BIGNUM *m, BN_CTX *ctx);
extern void fn_8073ebc4(BIGNUM *a, BN_ULONG w);

#endif

extern int fn_80743164(int handle, ECAffinePoint *r, const ECAffinePoint *a, const ECAffinePoint *b, BN_CTX *ctx);
extern int ec_affine_dbl(int handle, ECAffinePoint *r, const ECAffinePoint *point, BN_CTX *ctx);
extern void *var_807fd3e0[HANDLES];
extern const void *var_807fd3d0[HANDLES];
extern Hash random_state[HANDLES];

extern int fn_80747060(int handle, int timeout, int timer, Exchange *exchange);
extern void fn_80745934(int handle, Hash *r);
extern void reset_exchange(int handle, Exchange *exchange);
extern int fn_80743b48(unsigned int handle, const unsigned char *data, int size, const unsigned char *signature, const void *key);
extern void fn_8074bcc0(int handle, int id);

#endif
