#ifndef DTCP_AUTH_H
#define DTCP_AUTH_H

#include "../bn/exchange.h"

#define HANDLES 2
#define CONTENT_KEYS 4
#define NAF_DIGITS 161
#define SIGNATURE_SIZE 40
#define CERTIFICATE_BODY 48

typedef struct {
    Block block;
    Block counter;
    Words3 keys[3];
    int odd;
    int state;
    int active;
    int unknown_40;
} ContentStream;

#define content_streams ((ContentStream (*)[CONTENT_KEYS])var_807fdda0)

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

extern const Words3 var_80814d18[HANDLES][CONTENT_KEYS];
extern const unsigned int var_80814d78[HANDLES];
extern const int var_80859960[5];
extern const signed char var_80859768[NAF_DIGITS];
extern const signed char var_808598b8[NAF_DIGITS];
extern int var_807fdd38[HANDLES];
extern Words5 random_state[HANDLES];

extern int var_807fe3a8[HANDLES];
extern void (*var_807fe3d0[HANDLES])(void);
extern int (*const var_807fbd88[HANDLES][14][15])(unsigned int handle, Session *session, Received *received);

extern int fn_8073e5e0(unsigned int handle, const DeviceId *id, int *found);
extern Session *fn_8074758c(unsigned int handle, int id);
extern int ec_affine_dbl(unsigned int handle, ECAffinePoint *r, const ECAffinePoint *point, BN_CTX *ctx);
extern int fn_8074b4ac(unsigned int handle, const void *a, const void *b, const void *c, const void *d);

static inline void bn_reset(BIGNUM *a)
{
    a->neg = 0;
    a->top = 0;
    a->d[0] = 0;
}

#define PARALLEL_NOPS_3 "||\tnop\n||\tnop\n||\tnop\n"
#define PARALLEL_NOPS_4 PARALLEL_NOPS_3 "||\tnop\n"
#define PARALLEL_NOPS_5 PARALLEL_NOPS_4 "||\tnop\n"
#define GAP_STUB(name, parallel) \
    void name(void) \
    { \
        asm("\tnop\n" PARALLEL_NOPS_##parallel); \
    }

#endif
