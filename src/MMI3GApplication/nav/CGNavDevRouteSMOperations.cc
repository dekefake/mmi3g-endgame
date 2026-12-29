/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0984a8b8 .LC1=0x0984a8dc */
#include "CHBTrace.h"

#pragma interface

class NavObject2;
class NavObject3;

class NavObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(int);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_pad4[63];
    int m_256;
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(int);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_pad4[63];
    int m_256;
};

extern const CHBTraceInfo traceTopicLICheckLastLocationDescriptor __asm__("d_09d0f824");

void base24Slot1(NavObject2 *object) __asm__("FUN_08d97818");
void navObjectUpdate(NavObject3 *object) __asm__("FUN_08d978c8");

void base24Slot1(NavObject2 *object)
{
    CHBTrace trace(&traceTopicLICheckLastLocationDescriptor);
    if (trace.isEnabled(64))
        trace.debug("Received error in LI_ValueSpellGet");
    object->m_256 = 1;
    if (object->vf18() == 2)
        object->vf3c(3);
    if (object->vf18() == 4)
        object->vf6c();
}

void navObjectUpdate(NavObject3 *object)
{
    CHBTrace trace(&traceTopicLICheckLastLocationDescriptor);
    if (trace.isEnabled(64))
        trace.debug("Received error in LI_ValueListGet");
    object->m_256 = 1;
    if (object->vf18() == 2)
        object->vf3c(4);
    if (object->vf18() == 3)
        object->vf6c();
}
