/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __assert=0x0804cd20 */
#include "escrypt.h"

#define EscSha1_BLOCK_BYTES 64
#define ROL32(x, n) (((x) << (n)) | ((x) >> (32 - (n))))

extern const char s_blockLen[] __asm__("s_0972828c");
extern const char s_file[] __asm__("s_097282b4");
extern const UINT32 s_initialState[5] __asm__("d_097282d8");

typedef struct {
    UINT32 words[16];
    UINT8 round;
} Schedule;

UINT32 nextWord(Schedule *w) __asm__("FUN_089f0518");
void processBlock(EscSha1_ContextT *ctx) __asm__("FUN_089f0584");

UINT32 nextWord(Schedule *w)
{
    UINT32 word;
    UINT32 *words = w->words;

    if (w->round <= 15) {
        word = words[w->round];
    } else {
        UINT32 back3 = (w->round + 13) & 15;
        UINT32 back8 = (w->round + 8) & 15;
        UINT32 back14 = (w->round + 2) & 15;
        UINT32 back16 = w->round & 15;

        word = words[back3] ^ words[back8] ^ words[back14] ^ words[back16];
        word = ROL32(word, 1);
        words[w->round & 15] = word;
    }
    w->round++;
    return word;
}

void processBlock(EscSha1_ContextT *ctx)
{
    Schedule w;
    UINT32 a, b, c, d, e, partial, next;
    UINT8 i, j;
    UINT32 *words;
    const UINT8 *block;

    ESC_ASSERT(ctx->blockLen == EscSha1_BLOCK_BYTES, s_blockLen, s_file, 249);
    words = w.words;
    block = ctx->block;
    w.round = 0;
    for (j = 0; j <= 15; j++) {
        UINT8 k = j * 4;

        words[j] = (block[k] << 24) | (block[k + 1] << 16) | (block[k + 2] << 8) | block[k + 3];
    }
    a = ctx->state[0];
    b = ctx->state[1];
    c = ctx->state[2];
    d = ctx->state[3];
    e = ctx->state[4];
    for (i = 0; i <= 19; i++) {
        partial = ROL32(a, 5) + ((b & c) ^ (~b & d)) + e + 0x5a827999;
        next = nextWord(&w);
        next += partial;
        e = d;
        d = c;
        c = ROL32(b, 30);
        b = a;
        a = next;
    }
    for (; i <= 39; i++) {
        partial = ROL32(a, 5) + (b ^ c ^ d) + e + 0x6ed9eba1;
        next = nextWord(&w);
        next += partial;
        e = d;
        d = c;
        c = ROL32(b, 30);
        b = a;
        a = next;
    }
    for (; i <= 59; i++) {
        partial = ROL32(a, 5) + ((b & c) ^ (b & d) ^ (c & d)) + e + 0x8f1bbcdc;
        next = nextWord(&w);
        next += partial;
        e = d;
        d = c;
        c = ROL32(b, 30);
        b = a;
        a = next;
    }
    for (; i <= 79; i++) {
        partial = ROL32(a, 5) + (b ^ c ^ d) + e + 0xca62c1d6;
        next = nextWord(&w);
        next += partial;
        e = d;
        d = c;
        c = ROL32(b, 30);
        b = a;
        a = next;
    }
    ctx->state[0] += a;
    ctx->state[1] += b;
    ctx->state[2] += c;
    ctx->state[3] += d;
    ctx->state[4] += e;
    ctx->blockLen = 0;
}

int EscSha1_Init(EscSha1_ContextT *ctx)
{
    int error = 1;
    UINT8 i;

    if (ctx != 0) {
        for (i = 0; i <= 4; i++)
            ctx->state[i] = s_initialState[i];
        ctx->blockLen = 0;
        ctx->totalLen = 0;
        error = 0;
    }
    return error;
}

int EscSha1_Update(EscSha1_ContextT *ctx, const UINT8 *data, UINT32 length)
{
    int error = 1;
    UINT32 i;
    UINT8 *block;
    UINT32 left;
    UINT8 count;

    if (ctx != 0 && data != 0) {
        left = length;
        i = 0;
        block = ctx->block;
        while (left != 0) {
            if (ctx->blockLen == EscSha1_BLOCK_BYTES)
                processBlock(ctx);
            if (left < (UINT32)(EscSha1_BLOCK_BYTES - ctx->blockLen))
                count = left;
            else
                count = EscSha1_BLOCK_BYTES - ctx->blockLen;
            while (count != 0) {
                block[ctx->blockLen] = data[i];
                ctx->blockLen++;
                ctx->totalLen++;
                i++;
                left--;
                count--;
            }
        }
        error = 0;
    }
    return error;
}

int EscSha1_Finish(EscSha1_ContextT *ctx, UINT8 *digest)
{
    int error = 1;
    UINT8 i;
    UINT32 bits;

    if (ctx != 0 && digest != 0) {
        if (ctx->blockLen == EscSha1_BLOCK_BYTES)
            processBlock(ctx);
        ctx->block[ctx->blockLen] = 0x80;
        ctx->blockLen++;
        if (ctx->blockLen == EscSha1_BLOCK_BYTES)
            processBlock(ctx);
        if (ctx->blockLen > 56) {
            while (ctx->blockLen <= 63) {
                ctx->block[ctx->blockLen] = 0;
                ctx->blockLen++;
            }
            processBlock(ctx);
        }
        while (ctx->blockLen <= 55) {
            ctx->block[ctx->blockLen] = 0;
            ctx->blockLen++;
        }
        bits = ctx->totalLen;
        ctx->block[63] = (UINT8)(bits & 31) << 3;
        bits >>= 5;
        ctx->block[62] = bits;
        bits >>= 8;
        ctx->block[61] = bits;
        bits >>= 8;
        ctx->block[60] = bits;
        bits >>= 8;
        ctx->block[59] = bits;
        ctx->block[58] = 0;
        ctx->block[57] = 0;
        ctx->block[56] = 0;
        ctx->blockLen += 8;
        ESC_ASSERT(ctx->blockLen == EscSha1_BLOCK_BYTES, s_blockLen, s_file, 229);
        processBlock(ctx);
        for (i = 0; i <= 4; i++) {
            UINT8 offset = i * 4;
            UINT32 word = ctx->state[i];
            UINT8 *p = digest + offset;

            p[3] = word;
            word >>= 8;
            p[2] = word;
            word >>= 8;
            p[1] = word;
            word >>= 8;
            p[0] = word;
        }
        error = 0;
    }
    return error;
}

int EscSha1_Calc(const UINT8 *data, UINT32 length, UINT8 *digest)
{
    EscSha1_ContextT ctx;
    int error = 1;

    if (data != 0 && digest != 0) {
        error = EscSha1_Init(&ctx);
        if (error == 0) {
            error = EscSha1_Update(&ctx, data, length);
            if (error == 0)
                error = EscSha1_Finish(&ctx, digest);
        }
    }
    return error;
}
