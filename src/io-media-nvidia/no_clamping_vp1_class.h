#ifndef NO_CLAMPING_VP1_CLASS_H
#define NO_CLAMPING_VP1_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "clamping_vp1_class.h"

struct CNvClampingVP1 : INvClampingVP1 {
    virtual void Virtual0() __asm__("FUN_082862c0");
    virtual void Virtual1() __asm__("FUN_08286360");
    virtual void Virtual2() __asm__("FUN_08286480");
    virtual void Virtual3() __asm__("FUN_082864a0");
    virtual void Virtual4() __asm__("FUN_082864c0");
    virtual void Virtual5() __asm__("FUN_08286560");
    virtual void Virtual6() __asm__("FUN_082865c0");
    virtual void Virtual7() __asm__("FUN_082865e0");
};

struct CNvNoClampingVP1 : INvClampingVP1 {
    virtual void Virtual0() __asm__("FUN_08286640");
    virtual void Virtual1() __asm__("FUN_08286680");
    virtual void Virtual2() __asm__("FUN_082866e0");
    virtual void Virtual3() __asm__("FUN_08286700");
    virtual void Virtual4() __asm__("FUN_08286720");
    virtual void Virtual5() __asm__("FUN_08286760");
    virtual void Virtual6() __asm__("FUN_082867c0");
    virtual void Virtual7() __asm__("FUN_082867e0");
};

#endif
