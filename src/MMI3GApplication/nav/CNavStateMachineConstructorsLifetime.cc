/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGNavAppADRSMC2Eii=0x08150c08 _ZN5SGNavC1Ei=0x0856f368 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZTV5SGNav=0x0956393c .LC0=0x0956399c */
#include "CHBTrace.h"

#pragma interface

class NavObject2;
class NavObject3;
class NavObject4;
class CGNavAppADRSM;
class SGNav;

class NavObject2 {
public:
    virtual ~NavObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();

    int m_pad4;
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class NavObject4 {
public:
    virtual void vf00();
};

class CGNavAppADRSM : public NavObject2, public NavObject3, public NavObject4 {
public:
    CGNavAppADRSM(int, int);
};

class SGNav : public CGNavAppADRSM {
public:
    SGNav(int);
    virtual ~SGNav();
};

extern const CHBTraceInfo traceAdrsm __asm__("d_09ce08c8");

SGNav::SGNav(int value2)
    : CGNavAppADRSM(value2, 1)
{
    CHBTrace trace(&traceAdrsm);
    if (trace.isEnabled(64))
        trace.debug("CPNavAudiNG3AppADRSM overwrites CGNavAppADRSM");
}
