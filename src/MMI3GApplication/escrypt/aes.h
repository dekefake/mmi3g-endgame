#ifndef ESCRYPT_AES_H
#define ESCRYPT_AES_H

#include "escrypt.h"

typedef struct {
    UINT32 roundKeys[60];
    UINT8 iv[16];
} EscAesCbc_ContextT;

extern const UINT8 aesSbox[256] __asm__("d_09728384");
extern const UINT8 aesRcon[] __asm__("d_09728484");
extern const UINT8 aesInvSbox[256] __asm__("d_09728490");

void wordsToBytes(UINT8 *bytes, const UINT32 *words) __asm__("FUN_089f1130");
UINT32 bytesToWord(const UINT8 *bytes, UINT32 offset) __asm__("FUN_089f1162");
void copyBlock(UINT8 *target, const UINT8 *source) __asm__("FUN_089f1194");
UINT8 xtime(UINT8 value) __asm__("FUN_089f11b4");
UINT32 mixColumn(UINT32 column) __asm__("FUN_089f11d8");
void expandKey(UINT32 *roundKeys, const UINT8 *key) __asm__("FUN_089f1268");
void encryptBlock(const UINT32 *roundKeys, const UINT8 *plain, UINT8 *cipher) __asm__("FUN_089f133c");
void decryptBlock(const UINT32 *roundKeys, const UINT8 *cipher, UINT8 *plain) __asm__("FUN_089f1474");
int EscAesCbc_Init(EscAesCbc_ContextT *ctx, const UINT8 *key, const UINT8 *iv) __asm__("FUN_089f15e0");
int EscAesCbc_Decrypt(EscAesCbc_ContextT *ctx, UINT8 *plain, const UINT8 *cipher, UINT32 length) __asm__("FUN_089f1630");
int EscAesCbc_Encrypt(EscAesCbc_ContextT *ctx, const UINT8 *plain, UINT8 *cipher, UINT32 length) __asm__("FUN_089f1730");
int EscAesCbc_DecryptOnce(const UINT8 *key, const UINT8 *iv, UINT8 *plain, const UINT8 *cipher, UINT32 length)
    __asm__("FUN_089f16d8");
int EscAesCbc_EncryptOnce(const UINT8 *key, const UINT8 *iv, const UINT8 *plain, UINT8 *cipher, UINT32 length)
    __asm__("FUN_089f17d0");

#endif
