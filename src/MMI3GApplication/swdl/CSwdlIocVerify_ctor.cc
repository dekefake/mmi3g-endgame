/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CSwdlIocVerify=0x0994b8b8 _ZN9CHBJobIOCC2Ev=0x08fa3b60 _ZN14CSwdlIocVerifyC1EP11CSwdlWorker=0x08fa3288 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

class CSwdlWorker;

class CHBJobIOCBase {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48();

    int m_4[76];
};

class CHBSWDLJobBase {
public:
    virtual void vf00();
    void setInitialProgress(int progress) __asm__("FUN_08f9e264");
};

class CHBJobIOC : public CHBJobIOCBase, public CHBSWDLJobBase {
public:
    CHBJobIOC();
};

class CSwdlIocVerify : public CHBJobIOC {
public:
    CSwdlIocVerify(CSwdlWorker *worker);
};

extern const CHBTraceInfo traceIocVerify __asm__("d_09d77c88");

CSwdlIocVerify::CSwdlIocVerify(CSwdlWorker *worker)
{
    CHBTrace trace(&traceIocVerify);
    setInitialProgress(1);
}
