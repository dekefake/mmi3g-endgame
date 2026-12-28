#ifndef MIXER_NVTI_CLASS_H
#define MIXER_NVTI_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "mixer_class.h"

struct CNvMixerNVTI : INvMixer {
    virtual void Virtual0() __asm__("FUN_080a3b40");
    virtual void Stop() __asm__("FUN_080a3f20");
    virtual void GetCaps() __asm__("FUN_080a40a0");
    virtual void GetA() __asm__("FUN_080a40e0");
    virtual void SetA() __asm__("FUN_080a4120");
    virtual void GetM() __asm__("FUN_080a4300");
    virtual void SetM() __asm__("FUN_080a4320");
    virtual void GetB() __asm__("FUN_080a44a0");
    virtual void SetB() __asm__("FUN_080a44e0");
    virtual void GetC() __asm__("FUN_080a46c0");
    virtual void SetC() __asm__("FUN_080a4700");
    virtual void GetD() __asm__("FUN_080a48e0");
    virtual void SetD() __asm__("FUN_080a4920");
    virtual void GetE() __asm__("FUN_080a4b00");
    virtual void SetE() __asm__("FUN_080a4b40");
    virtual void SetRoutes() __asm__("FUN_080a4d20");
    virtual ~CNvMixerNVTI();
};

#endif
