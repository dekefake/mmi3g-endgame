/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __assert=0x0804cd20 __udivsi3_i4=0x0804a33c */
#include "escrypt.h"

#define RSA_SIZE_WORDS 64

typedef struct {
    UINT16 words[2 * RSA_SIZE_WORDS];
} RsaWords;

typedef struct {
    RsaWords c;
    UINT16 modulus[RSA_SIZE_WORDS];
    UINT16 base[RSA_SIZE_WORDS];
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
void reduce(RsaRemainder *pm) __asm__("FUN_089f0b18");
int EscRsa_Exponentiate(const UINT8 *message, const UINT8 *modulus, UINT8 *result, UINT32 exponent)
    __asm__("FUN_089f0dac");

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

static __inline__ void multiplyByWord(UINT16 *words, UINT32 factor, UINT32 count, int line)
{
    UINT32 carry = 0;
    UINT16 i;

    for (i = 0; i <= count - 1; i++) {
        UINT32 product = words[i] * factor + carry;

        words[i] = product;
        carry = product >> 16;
    }
    ESC_ASSERT(carry == 0, s_carry, s_file, line);
}

static __inline__ void subtractModulus(UINT16 *words, const UINT16 *modulus)
{
    UINT32 borrow = 0;
    UINT16 i;

    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++) {
        UINT32 difference = words[RSA_SIZE_WORDS + i] - modulus[i] + borrow;

        words[i] = difference;
        borrow = difference >> 16;
    }
    ESC_ASSERT(borrow == 0, s_carry, s_file, 514);
}

static __inline__ UINT32 subtractProduct(UINT16 *words, const UINT16 *modulus, UINT16 quotient, UINT16 position)
{
    UINT32 carry = 0;
    UINT16 j;

    for (j = 0; j <= RSA_SIZE_WORDS - 1; j++) {
        UINT32 product = (UINT32)quotient * modulus[j];
        UINT32 difference;
        UINT32 high;

        product += carry;
        carry = product >> 16;
        difference = words[(UINT16)(position + j - RSA_SIZE_WORDS)] - (product & 0xffff);
        high = difference >> 16;
        words[(UINT16)(position + j - RSA_SIZE_WORDS)] = difference;
        if ((high & 0xffff) != 0)
            carry = (UINT16)(carry + 1);
    }
    return carry;
}

static __inline__ void addModulus(UINT16 *words, const UINT16 *modulus, UINT16 position)
{
    UINT32 carry = 0;
    UINT16 j;

    for (j = 0; j <= RSA_SIZE_WORDS - 1; j++) {
        UINT16 index = position + j - RSA_SIZE_WORDS;
        UINT32 sum = words[index] + modulus[j] + carry;

        words[index] = sum;
        carry = sum >> 16;
    }
}

static __inline__ void divideByWord(UINT16 *words, const RsaRemainder *pm)
{
    UINT32 remainder = 0;
    SINT16 i;

    for (i = RSA_SIZE_WORDS - 1; i >= 0; i--) {
        UINT32 numerator = (remainder << 16) | words[i];
        UINT32 quotient = numerator / pm->scale;

        words[i] = quotient;
        remainder = numerator - quotient * pm->scale;
    }
}

void reduce(RsaRemainder *pm)
{
    UINT16 *words = pm->c.words;
    const UINT16 *modulus;
    UINT32 carry;
    UINT16 quotient;
    SINT16 i;
    SINT16 k;

    if (pm->scale > 1)
        multiplyByWord(words, pm->scale, 128, 485);
    k = 63;
    do {
        UINT16 high = words[RSA_SIZE_WORDS + k];
        UINT16 limit = pm->modulus[k];

        if (high != limit) {
            if (high > limit)
                subtractModulus(words, pm->modulus);
            break;
        }
        k--;
    } while ((~(UINT32)k >> 31) & 1);
    modulus = pm->modulus;
    for (i = 127; i > 63; i--) {
        UINT16 position = i;
        UINT16 top = words[i];
        UINT32 numerator = (top << 16) | words[i - 1];

        if (words[i] == modulus[63])
            quotient = 0xffff;
        else
            quotient = numerator / modulus[63];
        for (;;) {
            UINT32 estimate = (UINT32)quotient * modulus[63];
            UINT32 low = (UINT32)quotient * modulus[62];

            estimate += (low >> 16) & 0xffff;
            if (estimate < numerator || (estimate == numerator && (UINT16)low <= words[i - 2]))
                break;
            quotient--;
        }
        carry = subtractProduct(words, modulus, quotient, position);
        if (words[i] < carry)
            addModulus(words, modulus, position);
        words[i] = 0;
    }
    ESC_ASSERT(words[RSA_SIZE_WORDS] == 0, s_remainderOverflow, s_file, 697);
    if (pm->scale > 1)
        divideByWord(words, pm);
}

static __inline__ void squareRemainder(RsaRemainder *pm)
{
    UINT16 multiplicand[RSA_SIZE_WORDS];
    UINT16 high;
    UINT16 low;
    UINT16 i;
    UINT16 j;

    ESC_ASSERT(pm->c.words[RSA_SIZE_WORDS] == 0, s_wordsOverflow, s_file, 817);
    copyWords(multiplicand, pm->c.words);
    clearWords(pm->c.words);
    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++) {
        high = 0;
        for (j = 0; j <= RSA_SIZE_WORDS - 1; j++) {
            UINT16 carry = high;

            multiplyWords(&high, &low, multiplicand[j], multiplicand[i]);
            addWord(&high, &low, carry);
            addWord(&high, &low, pm->c.words[i + j]);
            pm->c.words[i + j] = low;
        }
        pm->c.words[RSA_SIZE_WORDS + i] = high;
    }
}

static __inline__ void multiplyRemainder(RsaRemainder *pm)
{
    UINT16 multiplicand[RSA_SIZE_WORDS];
    UINT16 high;
    UINT16 low;
    UINT16 i;
    UINT16 j;
    UINT16 *copy = multiplicand;
    const UINT16 *factor = pm->base;

    ESC_ASSERT(pm->c.words[RSA_SIZE_WORDS] == 0, s_wordsOverflow, s_file, 761);
    copyWords(copy, pm->c.words);
    clearWords(pm->c.words);
    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++) {
        high = 0;
        for (j = 0; j <= RSA_SIZE_WORDS - 1; j++) {
            UINT16 carry = high;

            multiplyWords(&high, &low, copy[j], factor[i]);
            addWord(&high, &low, carry);
            addWord(&high, &low, pm->c.words[i + j]);
            pm->c.words[i + j] = low;
        }
        pm->c.words[RSA_SIZE_WORDS + i] = high;
    }
}

static __inline__ UINT8 isGreater(const UINT16 *a, const UINT16 *b)
{
    UINT8 greater = 0;
    SINT16 k;

    for (k = RSA_SIZE_WORDS - 1; k >= 0; k--) {
        if (a[k] != b[k]) {
            greater = a[k] > b[k];
            break;
        }
    }
    return greater;
}

static __inline__ void normalize(RsaRemainder *pm)
{
    pm->scale = 0x10000U / (pm->modulus[RSA_SIZE_WORDS - 1] + 1);
    if (pm->scale > 1)
        multiplyByWord(pm->modulus, pm->scale, 64, 458);
}

static __inline__ void extendWords(UINT16 *target, const UINT16 *source)
{
    UINT16 i;

    for (i = 0; i <= RSA_SIZE_WORDS - 1; i++)
        target[i] = source[i];
    for (i = RSA_SIZE_WORDS; i <= 2 * RSA_SIZE_WORDS - 1; i++)
        target[i] = 0;
}

static __inline__ void power(RsaRemainder *pm, UINT32 exponent)
{
    SINT32 bits = exponent;

    extendWords(pm->c.words, pm->base);
    while (bits >= 0)
        bits <<= 1;
    bits <<= 1;
    while (bits != 0) {
        squareRemainder(pm);
        reduce(pm);
        if (bits < 0) {
            multiplyRemainder(pm);
            reduce(pm);
        }
        bits <<= 1;
    }
    copyWords(pm->base, pm->c.words);
}

static __inline__ void wordsToBytes(UINT8 *bytes, const UINT16 *words)
{
    UINT16 i;

    for (i = 0; i <= 2 * RSA_SIZE_WORDS - 1; i++)
        bytes[i] = words[i >> 1] >> ((i & 1) * 8);
}

int EscRsa_Exponentiate(const UINT8 *message, const UINT8 *modulus, UINT8 *result, UINT32 exponent)
{
    int error = 1;
    RsaRemainder pm;

    if (message != 0 && modulus != 0 && result != 0 && exponent > 1) {
        bytesToWords(pm.base, message);
        bytesToWords(pm.modulus, modulus);
        if (pm.modulus[RSA_SIZE_WORDS - 1] != 0) {
            if (isGreater(pm.modulus, pm.base) == 1) {
                normalize(&pm);
                power(&pm, exponent);
                wordsToBytes(result, pm.base);
                error = 0;
            }
        }
    }
    return error;
}
