#ifndef AES_ENCRYPTION_CLASS_H
#define AES_ENCRYPTION_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encryption_class.h"

struct CNvAesEncryption : virtual INvEncryption {
    virtual void SetKey() __asm__("FUN_08183e60");
    virtual void Encrypt() __asm__("FUN_08185c60");
    virtual void AesDecrypt() __asm__("FUN_08185cc0");
    virtual ~CNvAesEncryption();
};

#endif
