/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __assert=0x0804cd20 */
#include "escrypt.h"

#define RSA_SIZE_WORDS 64

typedef struct {
    UINT16 words[2 * RSA_SIZE_WORDS];
    UINT16 m[RSA_SIZE_WORDS];
    UINT16 pad[64];
    UINT32 scale;
} RsaRemainder;

extern const char s_srcOverflow[] __asm__("s_097282ec");
extern const char s_file[] __asm__("s_09728310");
extern const char s_carry[] __asm__("s_09728334");
extern const char s_remainderOverflow[] __asm__("s_09728340");
extern const char s_wordsOverflow[] __asm__("s_09728364");

void addWord(UINT16 *high, UINT16 *low, UINT16 value) __asm__("FUN_089f0a30");
void multiplyWords(UINT16 *high, UINT16 *low, UINT16 a, UINT16 b) __asm__("FUN_089f0a52");
void bytesToWords(UINT16 *words, const UINT8 *bytes) __asm__("FUN_089f0a6c");
void clearWords(UINT16 *words) __asm__("FUN_089f0a9c");
void copyWords(UINT16 *target, const UINT16 *source) __asm__("FUN_089f0ac4");

void addWord(UINT16 *high, UINT16 *low, UINT16 value)
{
    UINT32 sum = (UINT32)*low + value;

    *high += sum >> 16;
    *low = sum;
}

void multiplyWords(UINT16 *high, UINT16 *low, UINT16 a, UINT16 b)
{
    UINT32 product = (UINT32)a * b;

    *high = product >> 16;
    *low = product;
}

void bytesToWords(UINT16 *words, const UINT8 *bytes)
{
    UINT16 i;

    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++)
        words[i] = bytes[2 * i] | (UINT16)(bytes[2 * i + 1] << 8);
}

void clearWords(UINT16 *words)
{
    UINT16 i;

    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++)
        words[i] = 0;
}

void copyWords(UINT16 *target, const UINT16 *source)
{
    UINT16 i;

    ESC_ASSERT(source[RSA_SIZE_WORDS] == 0, s_srcOverflow, s_file, 430);
    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++)
        target[i] = source[i];
}
