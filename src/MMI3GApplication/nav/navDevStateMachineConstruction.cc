/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV12CGNavDevSOSM=0x098490ec _ZTV24CGNavDevRGInterSectionSM=0x09849f18 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CGNavDevMachineC2ERK9CHBStringP12CGNavDevCtrl=0x08d847d8 _ZN30CGNavDevVicinityDescriptionGetC1EP24CGNavDevVicinityListener=0x08da2b4c _ZN28CGNavDevVicinityDescriptionsC1Ev=0x08d92174 _ZN12CGNavDevSOSMC1EP12CGNavDevCtrl=0x08d92194 _ZN24CGNavDevRGInterSectionSMC1EP12CGNavDevCtrl=0x08d95460 .LC0=0x098492c0 .LC1=0x09849f70 */
#pragma interface

#include "CHBTrace.h"
#include "CHBString.h"

void *operator new(unsigned size) throw();

extern const CHBTraceInfo traceTopicRGInterSection __asm__("d_09d0f800");

class CGNavDevCtrl;

class CGNavDevMachine {
public:
    CGNavDevMachine(const CHBString &name, CGNavDevCtrl *control);
    virtual void v0();

private:
    int m_4[4];
};

class CGNavDevVicinityListener {
public:
    virtual void w0();
};

class CGNavDevVicinityDescriptionGet {
public:
    CGNavDevVicinityDescriptionGet(CGNavDevVicinityListener *listener);

private:
    int m_data[56];
};

class CGNavDevVicinityDescriptions {
public:
    CGNavDevVicinityDescriptions();

private:
    int m_data[4];
};

class CGNavDevSOSM : public CGNavDevMachine, public CGNavDevVicinityListener {
public:
    CGNavDevSOSM(CGNavDevCtrl *control);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();

private:
    CGNavDevVicinityDescriptionGet m_vicinityDescription;
    CGNavDevVicinityDescriptions m_descriptions;
};

CGNavDevSOSM::CGNavDevSOSM(CGNavDevCtrl *control) : CGNavDevMachine("CGNavDevSOSM", control), m_vicinityDescription(this)
{
}

class CGNavDevRGInterSectionSM : public CGNavDevMachine {
public:
    CGNavDevRGInterSectionSM(CGNavDevCtrl *control);
    virtual void v0();
};

CGNavDevRGInterSectionSM::CGNavDevRGInterSectionSM(CGNavDevCtrl *control) : CGNavDevMachine("CGNavDevRGInterSectionSM", control)
{
    CHBTrace trace(&traceTopicRGInterSection);
}

class CGNavDevStateMachineFactory {
public:
    CGNavDevRGInterSectionSM *createRGInterSectionSM(CGNavDevCtrl *control) __asm__("FUN_08d7bdb8");
};

CGNavDevRGInterSectionSM *CGNavDevStateMachineFactory::createRGInterSectionSM(CGNavDevCtrl *control)
{
    return new CGNavDevRGInterSectionSM(control);
}
