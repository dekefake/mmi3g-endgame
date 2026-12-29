/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

class CCarClimatePresCtrl;
class CCarSuspensionControlPresCtrl;
class CHBTimer;
class CarObject2;
class CarObject3;
struct CarObject4;
class CarObject5;

class CCarClimatePresCtrl {
public:
    void is(int) __asm__("FUN_08841650");

    int m_pad0[190];
    CarObject2 *m_760;
    CarObject3 *m_764;
};

class CCarSuspensionControlPresCtrl {
public:
    void is(int) __asm__("FUN_088759a8");

    int m_pad0[99];
    CarObject5 *m_396;
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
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
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94(int);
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
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94(int);
};

struct CarObject4 {
    int m_pad0[148];
    CHBTimer *m_592;
};

class CarObject5 {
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
    virtual void vf44(int);
};

extern const CHBTraceInfo traceInfo __asm__("d_09cfd730");
extern const CHBTraceInfo traceInfo2 __asm__("d_09cff03c");
extern const CHBTraceInfo traceInfo3 __asm__("d_09cff180");

void retrySub(CarObject4 *self) __asm__("FUN_08872ab4");

void CCarClimatePresCtrl::is(int value)
{
    CHBTrace trace(&traceInfo);
    m_760->vf94(value);
    m_764->vf94(value);
}

void retrySub(CarObject4 *self)
{
    CHBTimer *item;

    CHBTrace trace(&traceInfo2);
    item = self->m_592;
    if (item)
        item->stop();
}

void CCarSuspensionControlPresCtrl::is(int value)
{
    CHBTrace trace(&traceInfo3);
    m_396->vf44(value);
}
