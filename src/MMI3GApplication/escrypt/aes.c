/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "aes.h"

void wordsToBytes(UINT8 *bytes, const UINT32 *words)
{
    UINT8 i;

    for (i = 0; i <= 15; i++) {
        UINT32 word = words[i >> 2];

        bytes[i] = word >> ((~i & 3) * 8);
    }
}

UINT32 bytesToWord(const UINT8 *bytes, UINT32 offset)
{
    return (bytes[offset] << 24) | (bytes[offset + 1] << 16) | (bytes[offset + 2] << 8) | bytes[offset + 3];
}

void copyBlock(UINT8 *target, const UINT8 *source)
{
    UINT8 i;

    for (i = 0; i <= 15; i++)
        target[i] = source[i];
}

UINT8 xtime(UINT8 value)
{
    UINT8 doubled = value << 1;
    UINT8 reduction;

    if (value & 0x80)
        reduction = 0x1b;
    else
        reduction = 0;
    return doubled ^ reduction;
}

UINT32 mixColumn(UINT32 column)
{
    UINT8 sum = 0;
    UINT8 i;
    UINT32 pairs;
    UINT32 result = column;

    for (i = 0; i <= 24; i += 8)
        sum ^= column >> i;
    pairs = column << 8;
    pairs |= column >> 24;
    pairs ^= column;
    result ^= (xtime(pairs >> 24) ^ sum) << 24;
    result ^= (UINT8)(xtime(pairs >> 16) ^ sum) << 16;
    result ^= (UINT8)(xtime(pairs >> 8) ^ sum) << 8;
    result ^= (UINT8)(xtime(pairs) ^ sum);
    return result;
}

void expandKey(UINT32 *roundKeys, const UINT8 *key)
{
    UINT16 i;
    UINT32 word;

    for (i = 0; i <= 7; i++)
        roundKeys[i] = bytesToWord(key, i * 4);
    for (i = 8; i <= 59; i++) {
        word = roundKeys[i - 1];
        if (i % 8 == 0 || i % 8 == 4)
            word = aesSbox[word & 255] | (aesSbox[(word >> 8) & 255] << 8) | (aesSbox[(word >> 16) & 255] << 16)
                | (aesSbox[word >> 24] << 24);
        if (i % 8 == 0)
            word = ((word << 8) | (word >> 24)) ^ (aesRcon[i / 8] << 24);
        roundKeys[i] = roundKeys[i - 8] ^ word;
    }
}

void encryptBlock(const UINT32 *roundKeys, const UINT8 *plain, UINT8 *cipher)
{
    UINT32 state[4];
    UINT32 next[4];
    UINT8 round;
    UINT8 i;
    SINT8 k;

    for (i = 0; i <= 3; i++) {
        state[i] = bytesToWord(plain, i * 4);
        state[i] ^= roundKeys[i];
    }
    for (round = 0; round <= 13; round++) {
        const UINT32 *key = &roundKeys[round * 4 + 4];

        for (i = 0; i <= 3; i++)
            next[i] = (aesSbox[state[i] >> 24] << 24) ^ (aesSbox[(state[(i + 1) & 3] >> 16) & 255] << 16)
                ^ (aesSbox[(state[(i + 2) & 3] >> 8) & 255] << 8) ^ aesSbox[state[(i + 3) & 3] & 255];
        if (round <= 12) {
            for (k = 3; k >= 0; k--)
                next[k] = mixColumn(next[k]);
        }
        for (i = 0; i <= 3; i++)
            state[i] = next[i] ^ key[i];
    }
    wordsToBytes(cipher, state);
}

void decryptBlock(const UINT32 *roundKeys, const UINT8 *cipher, UINT8 *plain)
{
    UINT32 state[4];
    UINT32 next[4];
    UINT8 round;
    UINT8 i;
    SINT8 k;
    const UINT32 *key = &roundKeys[56];

    for (i = 0; i <= 3; i++) {
        state[i] = bytesToWord(cipher, i * 4);
        state[i] ^= key[i];
    }
    for (round = 0; round <= 13; round++) {
        UINT8 left = 13 - round;

        key = &roundKeys[left * 4];
        for (i = 0; i <= 3; i++)
            next[i] = key[i] ^ (aesInvSbox[state[i] >> 24] << 24) ^ (aesInvSbox[(state[(i + 3) & 3] >> 16) & 255] << 16)
                ^ (aesInvSbox[(state[(i + 2) & 3] >> 8) & 255] << 8) ^ aesInvSbox[state[(i + 1) & 3] & 255];
        if (left != 0) {
            for (k = 3; k >= 0; k--) {
                UINT32 column = next[k];
                UINT32 pairs = column ^ (column >> 16);
                UINT32 high = xtime(xtime(pairs >> 8));

                pairs = xtime(xtime(pairs));
                pairs |= high << 8;
                state[k] = mixColumn(column ^ ((pairs << 16) | pairs));
            }
        }
    }
    wordsToBytes(plain, next);
}

int EscAesCbc_Init(EscAesCbc_ContextT *ctx, const UINT8 *key, const UINT8 *iv)
{
    int error = 1;

    if (ctx != 0 && key != 0 && iv != 0) {
        copyBlock(ctx->iv, iv);
        expandKey(ctx->roundKeys, key);
        error = 0;
    }
    return error;
}

int EscAesCbc_Decrypt(EscAesCbc_ContextT *ctx, UINT8 *plain, const UINT8 *cipher, UINT32 length)
{
    int error = 1;
    UINT8 block[16];
    UINT32 offset;
    UINT32 i;
    UINT8 *iv;

    if (ctx != 0 && plain != 0 && cipher != 0 && length != 0 && length % 16 == 0) {
        iv = ctx->iv;
        for (offset = 0; offset < length; offset += 16) {
            copyBlock(block, cipher + offset);
            decryptBlock(ctx->roundKeys, block, plain + offset);
            for (i = 0; i <= 15; i++)
                plain[offset + i] ^= iv[i];
            copyBlock(iv, block);
        }
        error = 0;
    }
    return error;
}

int EscAesCbc_Encrypt(EscAesCbc_ContextT *ctx, const UINT8 *plain, UINT8 *cipher, UINT32 length)
{
    int error = 1;
    UINT32 offset = 0;
    UINT32 i;
    UINT8 *iv;

    if (ctx != 0 && plain != 0 && cipher != 0 && length != 0 && length % 16 == 0) {
        iv = ctx->iv;
        for (; offset < length; offset += 16) {
            for (i = 0; i <= 15; i++)
                iv[i] ^= plain[offset + i];
            encryptBlock(ctx->roundKeys, iv, iv);
            copyBlock(cipher + offset, iv);
        }
        error = 0;
    }
    return error;
}

int EscAesCbc_DecryptOnce(const UINT8 *key, const UINT8 *iv, UINT8 *plain, const UINT8 *cipher, UINT32 length)
{
    EscAesCbc_ContextT ctx;
    int error = 1;

    if (EscAesCbc_Init(&ctx, key, iv) == 0)
        error = EscAesCbc_Decrypt(&ctx, plain, cipher, length);
    return error;
}

int EscAesCbc_EncryptOnce(const UINT8 *key, const UINT8 *iv, const UINT8 *plain, UINT8 *cipher, UINT32 length)
{
    EscAesCbc_ContextT ctx;
    int error = 1;

    if (EscAesCbc_Init(&ctx, key, iv) == 0)
        error = EscAesCbc_Encrypt(&ctx, plain, cipher, length);
    return error;
}
