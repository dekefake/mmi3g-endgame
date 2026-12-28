#ifndef BASE_OBJECT_CLASS_H
#define BASE_OBJECT_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvBaseObject {
    virtual void AddRef() = 0;
    virtual void RbRelease() = 0;
    virtual void RefbufUnused() = 0;
    virtual void RcRefs() = 0;
    virtual ~INvBaseObject();
};

struct CNvBaseObject : virtual INvBaseObject {
    virtual void AddRef() __asm__("FUN_0817f8e0");
    virtual void RbRelease() __asm__("FUN_0817f940");
    virtual void RefbufUnused() __asm__("FUN_0817fa60");
    virtual void RcRefs() __asm__("FUN_0817fac0");
    virtual ~CNvBaseObject();
};

#endif
