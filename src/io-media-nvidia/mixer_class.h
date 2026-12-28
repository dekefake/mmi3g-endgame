#ifndef MIXER_CLASS_H
#define MIXER_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvMixer {
    virtual void Virtual0() __asm__("FUN_080a5640");
    virtual void Stop() __asm__("FUN_080a5660");
    virtual void Virtual2() __asm__("FUN_080a5420");
    virtual void Virtual3() __asm__("FUN_080a5440");
    virtual void Virtual4() __asm__("FUN_080a5460");
    virtual void Virtual5() __asm__("FUN_080a5480");
    virtual void GetCaps() __asm__("FUN_080a5680");
    virtual void GetA() __asm__("FUN_080a56a0");
    virtual void SetA() __asm__("FUN_080a56c0");
    virtual void GetM() __asm__("FUN_080a56e0");
    virtual void SetM() __asm__("FUN_080a5700");
    virtual void GetB() __asm__("FUN_080a5720");
    virtual void SetB() __asm__("FUN_080a5740");
    virtual void GetC() __asm__("FUN_080a5760");
    virtual void SetC() __asm__("FUN_080a5780");
    virtual void GetD() __asm__("FUN_080a57a0");
    virtual void SetD() __asm__("FUN_080a57c0");
    virtual void GetE() __asm__("FUN_080a57e0");
    virtual void SetE() __asm__("FUN_080a5800");
    virtual void SetRoutes() __asm__("FUN_080a5820");
    virtual ~INvMixer();
};

#endif
