/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1Ei=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"

#pragma interface

class CHBString;
class CTVTunerPresCtrl;
class TunerObject2;

class CHBString {
public:
    CHBString(int);
    ~CHBString();

    int m_pad0;
};

class CTVTunerPresCtrl {
public:
    void call() __asm__("FUN_089af108");
    void call2() __asm__("FUN_089af154");

    int m_pad0[183];
    char m_732[4];
};

class TunerObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24(CHBString *);
};

extern const CHBTraceInfo traceInfo __asm__("d_09d084cc");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d084c0");

int *pfGetA() __asm__("FUN_0804d424");
void tunerObjectCall(CTVTunerPresCtrl *) __asm__("FUN_089b1f34");

void CTVTunerPresCtrl::call()
{
    CHBTrace trace(&traceInfo);
    tunerObjectCall(this);
}

void CTVTunerPresCtrl::call2()
{
    TunerObject2 *item;

    CHBTrace trace(&traceInfo2);
    CHBString string(*pfGetA());
    item = (TunerObject2 *)m_732;
    item->vf24(&string);
}
