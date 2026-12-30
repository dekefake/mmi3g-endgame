/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09677da8 .LC1=0x09677dc8 .LC2=0x09677e0c */
#include "CHBTrace.h"

#pragma interface

class CCarParkingSystemPresCtrl;
class CarObject2;
class CarObject3;
class CarObject4;

class CCarParkingSystemPresCtrl {
public:
    void call(int *, int) __asm__("FUN_0886b850");
    void call2(int *) __asm__("FUN_0886b8d8");
    void call3(int *) __asm__("FUN_0886b93c");

    int m_pad0[78];
    CarObject2 *m_312;
    CarObject3 *m_316;
    CarObject4 *m_320;
};

class CarObject2 {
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
    virtual void vf2c(int *, int);
};

class CarObject3 {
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
    virtual void vf2c(int *, int);
};

class CarObject4 {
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
    virtual void vf34(int *);
    virtual void vf38(int *);
};

extern const CHBTraceInfo traceInfo __asm__("d_09cfebc8");
extern const CHBTraceInfo traceInfo2 __asm__("d_09cfebbc");
extern const CHBTraceInfo traceInfo3 __asm__("d_09cfebb0");

int parkingViewModeToString(int) __asm__("FUN_08872114");

void CCarParkingSystemPresCtrl::call(int *data, int value)
{
    CHBTrace trace(&traceInfo);
    trace.info("requestCancelPopupNew - : %s", parkingViewModeToString(*data));
    m_312->vf2c(data, value);
    m_316->vf2c(data, value);
}

void CCarParkingSystemPresCtrl::call2(int *data)
{
    CHBTrace trace(&traceInfo2);
    trace.info("CCarParkingSystemPresCtrl::requestShowPopupSvc  PopupSvc=%d --->> ", *data);
    m_320->vf34(data);
}

void CCarParkingSystemPresCtrl::call3(int *data)
{
    CHBTrace trace(&traceInfo3);
    trace.info("CCarParkingSystemPresCtrl::requestQueuePopupSvc  PopupSvc=%d  -->>", *data);
    m_320->vf38(data);
}
