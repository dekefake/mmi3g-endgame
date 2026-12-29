/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CAudioSettings {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(short, int);
    void setAmpValue(int, int, int) __asm__("FUN_08377dd4");
    void set(int value, int value2, short value3) __asm__("FUN_08378048");
};

extern const CHBTraceInfo traceGlobal __asm__("d_09cd94cc");

void CAudioSettings::set(int value, int value2, short value3)
{
    CHBTrace trace(&traceGlobal);
    setAmpValue(value, value2, v8(value3, value2));
}
