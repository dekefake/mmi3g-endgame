/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09848c5c */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceNavigationTopicWP __asm__("d_09d0f7b8");

class CGSegmentId
{
public:
    CGSegmentId();
    ~CGSegmentId();
    int m_0[5];
};

class CGTrailControl
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void deleteAll(const CGSegmentId &segment);
};

class CGNavTrailMemory
{
public:
    CGTrailControl &control() { return m_control; }

    int m_0[328];
    CGTrailControl m_control;
};

class CGNavController
{
public:
    int m_0[1299];
    CGNavTrailMemory m_trails;
};

class CGNavDevMachine
{
public:
    CGNavController *controller() __asm__("FUN_08d6889c");
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int state();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void setState(short state);
    void deleteAllTrails() __asm__("FUN_08d907e0");
};

void CGNavDevMachine::deleteAllTrails()
{
    CHBTrace trace(&traceNavigationTopicWP);
    if (trace.isEnabled(64))
        trace.debug("deleteAllTrails");
    CGSegmentId segment;
    controller()->m_trails.control().deleteAll(segment);
    setState(state() | 8);
}
