/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0984af40 .LC1=0x0984af88 */
#include "CHBTrace.h"

#pragma interface

class CGNavDevCtrl;
class CGNavDevMachine;
class CNavLocation;
class HbObject2;
class HbObject3;

class CGNavDevCtrl {
public:
    void responseLI_GetDetailsResult(int *, CNavLocation *, int) __asm__("FUN_08d7e90c");
    void responseLI_GetLocationDescriptionTransformResult(int *, CNavLocation *, int) __asm__("FUN_08d7e9c4");
};

class CGNavDevMachine {
public:
    CGNavDevCtrl *controller() __asm__("FUN_08d6889c");
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    int m_pad0[8];
};

class HbObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

class HbObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

extern const CHBTraceInfo navDevLISMTrace __asm__("d_09d0f830");

void base32Slot1(CGNavDevMachine *object, HbObject2 *data) __asm__("FUN_08d993f4");
void hbObjectUpdate(CGNavDevMachine *object, HbObject3 *data) __asm__("FUN_08d99580");

void base32Slot1(CGNavDevMachine *object, HbObject2 *data)
{
    CGNavDevCtrl *item;
    int value;

    CHBTrace trace(&navDevLISMTrace);
    if (trace.isEnabled(64))
        trace.debug("Received error in transformget");
    CNavLocation location;
    item = object->controller();
    value = 2;
    item->responseLI_GetLocationDescriptionTransformResult(&value, &location, data->vf0c());
}

void hbObjectUpdate(CGNavDevMachine *object, HbObject3 *data)
{
    CGNavDevCtrl *item;
    int value;

    CHBTrace trace(&navDevLISMTrace);
    if (trace.isEnabled(64))
        trace.debug("Received error in detailget");
    CNavLocation location;
    item = object->controller();
    value = 2;
    item->responseLI_GetDetailsResult(&value, &location, data->vf0c());
}
