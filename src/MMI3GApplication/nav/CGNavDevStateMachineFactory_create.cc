/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13CGNavDevAFASMC1EP12CGNavDevCtrli=0x08d7a130 _ZN13CGNavDevETCSMC1EP12CGNavDevCtrli=0x08d9d590 _ZN22CGNavDevCommandQueueSMC1EP12CGNavDevCtrlRK9CHBString=0x08d9ff88 _ZN25CGNavDevZipCodeExpanderSMC1EP12CGNavDevCtrli=0x08d911c4 _ZN12CGNavDevRTSMC1EP12CGNavDevCtrlP22CGNavDevRouteTreeOwner=0x08d70aa8 */
#include "CHBString.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CGNavDevCtrl;

class CGNavDevAFASM {
public:
    CGNavDevAFASM(CGNavDevCtrl *control, int isEnabled);

private:
    int m_data[10];
};

class CGNavDevETCSM {
public:
    CGNavDevETCSM(CGNavDevCtrl *control, int isEnabled);

private:
    int m_data[125];
};

class CGNavDevCommandQueueSM {
public:
    CGNavDevCommandQueueSM(CGNavDevCtrl *control, const CHBString &name);

private:
    int m_data[20];
};

class CGNavDevZipCodeExpanderSM {
public:
    CGNavDevZipCodeExpanderSM(CGNavDevCtrl *control, int isEnabled);

private:
    int m_data[47];
};

class CGNavDevRouteTreeOwner;

class CGNavDevRTSM {
public:
    CGNavDevRTSM(CGNavDevCtrl *control, CGNavDevRouteTreeOwner *owner);

private:
    int m_data[490];
};

class CGNavDevStateMachineFactory {
public:
    CGNavDevAFASM *createAFASM(CGNavDevCtrl *control) __asm__("FUN_08d7ba48");
    CGNavDevETCSM *createETCSM(CGNavDevCtrl *control) __asm__("FUN_08d7ba80");
    CGNavDevCommandQueueSM *createCommandQueueSM(CGNavDevCtrl *control, const char *name) __asm__("FUN_08d7bb9c");
    CGNavDevZipCodeExpanderSM *createZipCodeExpanderSM(CGNavDevCtrl *control) __asm__("FUN_08d7bbf0");
    CGNavDevRTSM *createRTSM(CGNavDevCtrl *control) __asm__("FUN_08d7bc2c");
};

CGNavDevAFASM *CGNavDevStateMachineFactory::createAFASM(CGNavDevCtrl *control)
{
    return new CGNavDevAFASM(control, 1);
}

CGNavDevETCSM *CGNavDevStateMachineFactory::createETCSM(CGNavDevCtrl *control)
{
    return new CGNavDevETCSM(control, 0);
}

CGNavDevCommandQueueSM *CGNavDevStateMachineFactory::createCommandQueueSM(CGNavDevCtrl *control, const char *name)
{
    return new CGNavDevCommandQueueSM(control, CHBString(name));
}

CGNavDevZipCodeExpanderSM *CGNavDevStateMachineFactory::createZipCodeExpanderSM(CGNavDevCtrl *control)
{
    return new CGNavDevZipCodeExpanderSM(control, 1);
}

CGNavDevRTSM *CGNavDevStateMachineFactory::createRTSM(CGNavDevCtrl *control)
{
    return new CGNavDevRTSM(control, 0);
}
