/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CSwdlIocProgram=0x0994ba0c _ZN9CHBJobIOCC2Ev=0x08fa3b60 _ZN15CSwdlIocProgramC1EP11CSwdlWorker=0x08fa3584 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

class CSwdlWorker
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int progress();
};

class CHBSWDLJobBase
{
public:
    virtual void vf00();
    void setInitialProgress(int progress) __asm__("FUN_08f9e264");
    int m_4;
};

class CHBJobIOC
{
public:
    CHBJobIOC();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    int m_4[76];
};

class CSwdlIocProgram : public CHBJobIOC, public CHBSWDLJobBase
{
public:
    CSwdlIocProgram(CSwdlWorker *worker);
    virtual ~CSwdlIocProgram();
};

extern const CHBTraceInfo traceIocProgram __asm__("d_09d77cac");

CSwdlIocProgram::CSwdlIocProgram(CSwdlWorker *worker)
{
    CHBTrace trace(&traceIocProgram);
    setInitialProgress(worker->progress());
}
