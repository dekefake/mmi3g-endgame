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

extern void *var_807fd3e0[HANDLES];
extern const void *var_807fd3d0[HANDLES];
extern Hash random_state[HANDLES];

extern void fn_80745934(int handle, Hash *r);
extern void reset_exchange(int handle, Exchange *exchange);
extern int fn_80743b48(unsigned int handle, const unsigned char *data, int size, const unsigned char *signature, const void *key);
extern void fn_8074bcc0(int handle, int id);

#endif
