#ifndef DTCP_CORE_H
#define DTCP_CORE_H

#include "bn.h"
#include "sha1.h"

#ifndef ASM_GAP
#define ASM_GAP(address, nops) \
    void gap_##address(void) \
    { \
        asm("\t.loop " #nops "\n\tnop\n\t.endloop"); \
    }
#endif

#define SESSIONS 4
#define SLOTS 4
#define SLOT_FREE 0x8000
#define ERR_NUM_ERRORS 16

typedef struct {
    int w[2];
} DeviceId;

typedef struct {
    BN_ULONG w[5];
} Words5;

typedef struct {
    int unknown_0[6];
    int bits;
    int unknown_1c[2];
} Curve;

typedef struct {
    int unknown_0[68];
    int id;
    int unknown_114[52];
} Session;

typedef struct {
    unsigned char *start;
    int unknown_4;
    unsigned char *cur;
    int unknown_c;
} Buffer;

typedef struct {
    Buffer *buffer;
    int state;
} BufferSlot;

typedef struct {
    int unknown_0[54];
    BufferSlot *slot;
    int unknown_dc[12];
    int unknown_10c;
    int unknown_110;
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
    int unknown_144[37];
    int unknown_1d8;
} Exchange;

extern int var_807fc418[2];
extern Session sessions[2][SESSIONS];
extern const int comb_weights[5];
extern Curve curves[2];
extern BIGNUM *curve_orders[2];
extern BufferSlot slots[2][SLOTS];
extern int err_func[2][ERR_NUM_ERRORS];
extern int err_reason[2][ERR_NUM_ERRORS];
extern int err_top[2];

extern int fn_80746d44(int handle, int timer, Exchange *exchange);
extern void release_slot(int handle, BufferSlot *slot);
extern void fn_80745934(int handle, Words5 *random);
extern void *memcpy(void *to, const void *from, unsigned int n);
extern void *memset(void *s, int c, unsigned int n);

#endif
