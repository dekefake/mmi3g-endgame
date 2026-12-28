#ifndef ENCRYPTION_CLASS_H
#define ENCRYPTION_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvEncryption {
    virtual void SetKey() = 0;
    virtual void Encrypt() = 0;
    virtual void AesDecrypt() = 0;
    virtual ~INvEncryption();
};

#endif
