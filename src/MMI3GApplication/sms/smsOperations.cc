/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

class CIdList;
class CSmsPresentationController;
class SmsObject2;

class CIdList {
public:
    int operator[](int) __asm__("FUN_080a0610");
    int first() __asm__("FUN_0896b274");

    int m_0;
};

class CSmsPresentationController {
public:
    void is(int) __asm__("FUN_08962490");

    int m_pad0[5];
    char m_20[4];
};

class SmsObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20(int);
};

extern const CHBTraceInfo traceOverflowIndication __asm__("d_09d056bc");

void CSmsPresentationController::is(int value)
{
    SmsObject2 *item;

    CHBTrace trace(&traceOverflowIndication);
    item = (SmsObject2 *)m_20;
    item->vf20(value);
}

int CIdList::first()
{
    return (*this)[m_0 - 1];
}
