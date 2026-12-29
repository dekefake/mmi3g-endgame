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
} Affine;

typedef struct {
    BIGNUM *x;
    BIGNUM *y;
    BIGNUM *z;
    BIGNUM *az4;
} Jacobian;

typedef struct {
    BIGNUM *p;
    BIGNUM *a;
    int unknown_8[6];
    void *p_reciprocal;
} Curve;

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

#define BN_is_zero(a) ((a)->top == 0 || ((a)->top == 1 && (a)->d[0] == 0))

extern Curve curves[HANDLES];
extern Message var_807fdbf8[HANDLES];
extern Config var_807fd348[HANDLES];
extern int (*var_807fe3b0[HANDLES])(int handle, Message *message);
extern void *var_807fd3e0[HANDLES];
extern const void *var_807fd3d0[HANDLES];
extern Hash random_state[HANDLES];

extern int fn_8073e9c4(int handle, BIGNUM *r, const BIGNUM *a, BN_CTX *ctx);
extern int fn_8073eb28(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx);
extern int fn_8073ef00(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, BN_CTX *ctx);
extern int fn_8073fae8(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *b, const void *reciprocal, BN_CTX *ctx);
extern int fn_80741da4(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx);
extern int fn_807420f4(int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx);
extern int fn_80747060(int handle, int timeout, int timer, Exchange *exchange);
extern void fn_80745934(int handle, Hash *r);
extern void reset_exchange(int handle, Exchange *exchange);
extern int fn_80743b48(unsigned int handle, const unsigned char *data, int size, const unsigned char *signature, const void *key);
extern void fn_8074bcc0(int handle, int id);

#endif
