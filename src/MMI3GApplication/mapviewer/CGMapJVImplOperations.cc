/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093e0598 .LC1=0x093e05a4 .LC2=0x093e05e0 */
#include "CHBTrace.h"

#pragma interface

class CObjAccCallbacks;
class MapviewerObject2;
class MapviewerObject3;

class CObjAccCallbacks {
public:
    void resumeRequest(int *) __asm__("FUN_0806f7f0");
};

class MapviewerObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(int *);
};

class MapviewerObject3 {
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
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
};

extern const CHBTraceInfo traceSetActualManeuverIDD __asm__("d_09a6c4c4");
extern const CHBTraceInfo traceSetAvailableManeuver __asm__("d_09a6c4b8");
extern const CHBTraceInfo tracePrepareResponsePublic __asm__("d_09a6c428");
extern const CHBTraceInfo traceResponseSetVisiblePublic __asm__("d_09a6c41c");

void set(int, int *) __asm__("FUN_08d24208");

void mapviewerObjectCall(MapviewerObject2 *object, int *data) __asm__("FUN_080bab80");
void mapviewerObjectCall2(int value, int *data) __asm__("FUN_080babe4");
void mapviewerObjectCall3(CObjAccCallbacks *object, int *data) __asm__("FUN_080baff4");
void mapviewerObjectIs(MapviewerObject3 *object) __asm__("FUN_080bb05c");

void mapviewerObjectCall(MapviewerObject2 *object, int *data)
{
    CHBTrace trace(&traceSetActualManeuverIDD);
    trace.info("manID: %u", data);
    object->vf14(data);
}

void mapviewerObjectCall2(int value, int *data)
{
    CHBTrace trace(&traceSetAvailableManeuver);
    trace.info("& vector: %p, vector.size: %u", data, *data);
    set(value, data);
}

void mapviewerObjectCall3(CObjAccCallbacks *object, int *data)
{
    CHBTrace trace(&tracePrepareResponsePublic);
    trace.info("sessionId: %d", data);
    object->resumeRequest(data);
}

void mapviewerObjectIs(MapviewerObject3 *object)
{
    CHBTrace trace(&traceResponseSetVisiblePublic);
    object->vf5c();
}
