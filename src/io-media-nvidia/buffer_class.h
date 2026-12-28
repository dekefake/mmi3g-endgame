#ifndef BUFFER_CLASS_H
#define BUFFER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "base_object_class.h"

struct INvBuffer : virtual INvBaseObject {
    virtual ~INvBuffer();
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual void Virtual14() = 0;
    virtual void Virtual15() = 0;
    virtual void Virtual16() = 0;
    virtual void Virtual17() = 0;
    virtual void Virtual18() = 0;
    virtual void Virtual19() = 0;
    virtual void Virtual20() = 0;
};

struct CNvBuffer : INvBuffer {
    virtual void AddRef() __asm__("FUN_0817f2c0");
    virtual void RbRelease() __asm__("FUN_0817f300");
    virtual void RefbufUnused() __asm__("FUN_0817f420");
    virtual void RcRefs() __asm__("FUN_0817f460");
    virtual ~CNvBuffer();
    virtual void Virtual6() __asm__("FUN_0817f0c0");
    virtual void Virtual7() __asm__("FUN_0817f180");
    virtual void Virtual8() __asm__("FUN_0817f0e0");
    virtual void Virtual9() __asm__("FUN_0817f100");
    virtual void Virtual10() __asm__("FUN_0817f120");
    virtual void Virtual11() __asm__("FUN_0817f160");
    virtual void Virtual12() __asm__("FUN_0817f1c0");
    virtual void Virtual13() __asm__("FUN_0817f1e0");
    virtual void Virtual14() __asm__("FUN_0817f1a0");
    virtual void Virtual15() __asm__("FUN_0817f220");
    virtual void Virtual16() __asm__("FUN_0817f240");
    virtual void Virtual17() __asm__("FUN_0817f260");
    virtual void Virtual18() __asm__("FUN_0817f2a0");
    virtual void Virtual19() __asm__("FUN_0817f280");
    virtual void Virtual20() __asm__("FUN_0817f200");
};

#endif
