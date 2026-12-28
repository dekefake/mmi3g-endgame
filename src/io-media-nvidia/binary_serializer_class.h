#ifndef BINARY_SERIALIZER_CLASS_H
#define BINARY_SERIALIZER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class4.h"

struct CNvBinarySerializer : virtual INvSerializer {
    virtual void PutU8() __asm__("FUN_0817e2e0");
    virtual void PutU16() __asm__("FUN_0817e300");
    virtual void PutU32() __asm__("FUN_0817e320");
    virtual void PutU64() __asm__("FUN_0817e340");
    virtual void PutS8() __asm__("FUN_0817e360");
    virtual void PutS16() __asm__("FUN_0817e380");
    virtual void PutS32() __asm__("FUN_0817e3a0");
    virtual void PutS64() __asm__("FUN_0817e3c0");
    virtual void PutUString() __asm__("FUN_0817e3e0");
    virtual void PutCString() __asm__("FUN_0817e460");
    virtual void GetU8() __asm__("FUN_0817e4a0");
    virtual void GetU16() __asm__("FUN_0817e4c0");
    virtual void GetU32() __asm__("FUN_0817e4e0");
    virtual void GetU64() __asm__("FUN_0817e500");
    virtual void GetS8() __asm__("FUN_0817e520");
    virtual void GetS16() __asm__("FUN_0817e540");
    virtual void GetS32() __asm__("FUN_0817e560");
    virtual void GetS64() __asm__("FUN_0817e580");
    virtual void GetUString() __asm__("FUN_0817e5a0");
    virtual void GetCString() __asm__("FUN_0817e640");
    virtual ~CNvBinarySerializer();
};

#endif
