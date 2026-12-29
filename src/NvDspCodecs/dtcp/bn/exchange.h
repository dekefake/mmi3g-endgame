#ifndef EXCHANGE_H
#define EXCHANGE_H

#include "ec.h"

#define PARTS 8

typedef struct {
    BN_ULONG w[3];
} Words3;

typedef struct {
    BN_ULONG w[4];
} Nonce;

typedef struct {
    int unknown_0[2];
    unsigned int unknown_8;
    unsigned int unknown_c;
    BN_ULONG unknown_10[3];
    BN_ULONG unknown_1c[3];
    BN_ULONG unknown_28[3];
    unsigned int unknown_34;
    int unknown_38;
    int unknown_3c;
    int unknown_40;
} ContentKey;

typedef struct {
    unsigned char b[8];
} Packed8;


#define TIMER_0 0x10000000
#define TIMER_1 0x20000000
#define TIMER_2 0x30000000
#define TIMER_3 0x40000000
#define TIMER_4 0x50000000
#define TIMER_5 0x60000000

typedef struct {
    unsigned int w[2];
} Block;

typedef struct {
    Block blocks[62];
    int count;
} BlockList;

typedef void (*QueueCallback)(unsigned int handle, BN_ULONG *buffer);

extern const BN_ULONG *var_807fd3e0[2];
extern BN_ULONG var_807fd3f8[2][PARTS][32];
extern unsigned int var_807fdd40[2];
extern Block var_807fdd48[2];
extern QueueCallback var_80814de0[2];

extern int var_807fd3e8[2];
extern const BN_ULONG *var_807fd3d0[2];
extern const BN_ULONG *var_807fd3d8[2];
extern int var_807fd3f0[2];
extern int var_807fdd28[2];
extern int var_807fdd30[2];
extern BN_ULONG var_807fdd58[2][3][3];
extern ContentKey var_807fdda0[2][4];
extern BlockList var_807fdfc0[2];
extern int (*var_807fe3b8[2])(unsigned int handle, int time, int timer);
extern int (*var_807fe3c0[2])(unsigned int handle, int timer);
extern int var_80814dd0[2];

extern int fn_80747060(unsigned int handle, int time, int timer, Session *session);
extern BufferSlot *ec_generate_key(unsigned int handle, BN_ULONG *pub);
extern int ecdh_compute_key(unsigned int handle, BN_ULONG *out, BufferSlot *k, const BN_ULONG *pub_words);
extern int ecdsa_sign_words(unsigned int handle, BN_ULONG *out, const BN_ULONG *digest, int len);
extern int ecdsa_verify_words(unsigned int handle, const BN_ULONG *data, int size, const BN_ULONG *signature, const BN_ULONG *key);

extern void fn_80744a50(unsigned int handle, Session *session, const Received *command);
extern int fn_80744b20(unsigned int handle, const BN_ULONG *data, int size);
extern void fn_80745080(unsigned int handle, Session *session, const Received *command);
extern int fn_80745f34(unsigned int handle, Session *session, const Received *command);
extern void fn_8074178c(unsigned int handle, Session *session, const Received *command);

extern void fn_80746490(unsigned int handle, Session *session, const Received *command);
extern void fn_807467e4(unsigned int handle, Session *session, const Received *command);
extern void fn_807444a4(unsigned int handle, Session *session, const Received *command, unsigned int flag, const BN_ULONG *words);
extern void fn_807410d4(unsigned int handle, BN_ULONG *value);
extern void copy_bytes(BN_ULONG *to, const BN_ULONG *from, int size);

#endif
