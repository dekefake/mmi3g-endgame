/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CPhonePart18;

class CPhonePart18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void setState(const int &state);
    virtual void vf14();
    virtual void vf18();
    virtual void setMode(const int &mode);
    void reset() __asm__("FUN_08983e2c");
};

extern CHBTraceInfo traceCPhonePart18 __asm__("d_09d063c8");

void CPhonePart18::reset()
{
    CHBTrace trace(&traceCPhonePart18);
    setState(2);
    setState(3);
    setMode(0);
}
