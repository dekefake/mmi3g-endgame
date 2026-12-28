#ifndef ESCRYPT_H
#define ESCRYPT_H

typedef unsigned char UINT8;
typedef unsigned short UINT16;
typedef unsigned int UINT32;
typedef short SINT16;
typedef signed char SINT8;
typedef int SINT32;

typedef struct {
    UINT32 state[5];
    UINT8 block[64];
    UINT8 blockLen;
    UINT32 totalLen;
} EscSha1_ContextT;

void __assert(const char *expression, const char *file, int line, const char *function);

#define ESC_ASSERT(condition, expression, file, line) \
    ((condition) ? (void)0 : __assert(expression, file, line, 0))

int EscSha1_Init(EscSha1_ContextT *ctx) __asm__("FUN_089f0790");
int EscSha1_Update(EscSha1_ContextT *ctx, const UINT8 *data, UINT32 length) __asm__("FUN_089f07d0");
int EscSha1_Finish(EscSha1_ContextT *ctx, UINT8 *digest) __asm__("FUN_089f0874");
int EscSha1_Calc(const UINT8 *data, UINT32 length, UINT8 *digest) __asm__("FUN_089f09d0");

#endif
