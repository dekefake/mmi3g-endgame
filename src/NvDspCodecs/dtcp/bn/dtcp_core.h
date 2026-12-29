#ifndef DTCP_CORE_H
#define DTCP_CORE_H

#include "bn.h"
#include "sha1.h"

#define SESSIONS 4
#define SLOTS 4
#define SLOT_WORDS 8
#define SLOT_FREE 0x8000
#define ERR_NUM_ERRORS 16

typedef struct {
    int w[2];
} DeviceId;

typedef struct {
    BN_ULONG w[5];
} Words5;

typedef struct {
    BIGNUM *p;
    BIGNUM *a;
    int unknown_8[3];
    BIGNUM *order;
    int bits;
    BN_RECP_CTX *order_recp;
    BN_RECP_CTX *p_recp;
} Curve;

typedef struct {
    BIGNUM *bn;
    int flags;
} BufferSlot;

typedef struct {
    BN_ULONG w[10];
} Words10;

typedef struct {
    unsigned int header[2];
    unsigned int data[32];
    int length;
    int type;
    int id;
} Message;

typedef struct {
    int unknown_0[2];
    int unknown_8;
    int unknown_c;
    int unknown_10;
    int unknown_14;
    int more;
    int unknown_1c;
    const BN_ULONG *data;
    int size;
} Received;

typedef struct {
    int unknown_0[4];
    BN_ULONG unknown_10[4];
    BN_ULONG unknown_20[22];
    int unknown_78[11];
    Words10 unknown_a4;
    int unknown_cc[3];
    BufferSlot *slot;
    DeviceId device;
    int unknown_e4[10];
    int unknown_10c;
    int id;
    int unknown_114;
    int timer_0;
    int timer_1;
    int timer_2;
    int timer_3;
    int unknown_128;
    int unknown_12c;
    int unknown_130[3];
    int unknown_13c;
    int unknown_140;
    Message message;
    int unknown_1d8;
    int unknown_1dc[2];
} Session;

typedef struct {
    int unknown_0[2];
    unsigned int unknown_8;
    int unknown_c;
    int unknown_10;
    int unknown_14;
    int unknown_18;
    int unknown_1c;
    int unknown_20;
    int unknown_24;
    int unknown_28;
    int unknown_2c;
    int unknown_30;
    int unknown_34;
    int unknown_38;
    int unknown_3c;
    int unknown_40;
    int unknown_44;
} Config;

typedef struct {
    int unknown_0;
    int unknown_4[124];
} Record500;

extern int var_807fc418[2];
extern Config var_807fd340[2];
extern Message messages[2];
extern Record500 var_807fe1b0[1];
extern void (*send_functions[2])(unsigned int handle, Message *message);
extern void (*event_functions[2])(unsigned int handle, int event, int id, int value);
extern unsigned int *revocation_lists[2];
extern unsigned int var_80814dc8[2];
extern unsigned int var_80814dd8[2];
extern BIGNUM slot_numbers[2][SLOTS];
extern BN_ULONG slot_data[2][SLOTS][SLOT_WORDS];
extern Session sessions[2][SESSIONS];
extern const int comb_weights[5];
extern const unsigned int dtcp_top_byte_masks[4];
extern Curve curves[2];
extern BIGNUM *scalar_lower_bound[2];
extern BufferSlot slots[2][SLOTS];
extern int err_func[2][ERR_NUM_ERRORS];
extern int err_reason[2][ERR_NUM_ERRORS];
extern int err_top[2];

extern int fn_80746d44(unsigned int handle, int timer, Session *session);
extern int fn_80745f34(unsigned int handle, Session *session, const Received *received);
extern int fn_80745aa0(unsigned int handle, Session *session, const Received *received);
extern int BN_nnmod(unsigned int handle, BIGNUM *r, const BIGNUM *a, const BIGNUM *m, BN_CTX *ctx);
extern BN_ULONG *copy_words(BN_ULONG *to, const BN_ULONG *from, int n);
extern void release_slot(unsigned int handle, BufferSlot *slot);
extern void reset_exchange(unsigned int handle, Session *session);
extern int compare_ids(DeviceId a, DeviceId b);
extern void bn_add_words_16(BN_ULONG *r, const BN_ULONG *a, const BN_ULONG *b, unsigned int n);
extern void fn_80745934(unsigned int handle, Words5 *random);
extern void fn_8073dc70(unsigned int handle, Session *session);
extern int fn_8073dd38(unsigned int handle, Session *session);
extern void fn_8073dd54(unsigned int handle, Session *session, const Received *received);
extern int fn_8073de40(unsigned int handle, Session *session, const Received *received);
extern void fn_8073e108(unsigned int handle, Session *session, const Received *received);
extern void *memcpy(void *to, const void *from, unsigned int n);
extern void *memset(void *s, int c, unsigned int n);

#endif
