/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn128_N15CDialupPresCtrl5slot3Ev=0x088cc4b0 _ZThn128_N15CDialupPresCtrl5slot9Ev=0x088cc4cc _ZThn156_N15CDialupPresCtrl12base156Slot6Ev=0x088cc240 _ZThn156_N15CDialupPresCtrl12base156Slot7Ev=0x088cc2c8 _ZThn156_N15CDialupPresCtrl12base156Slot8Ev=0x088cc378 _ZThn156_N15CDialupPresCtrl12base156Slot9Ev=0x088cc400 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CDialupPresCtrlBase128 {
    virtual void slot3();
    virtual void slot9();
    int space[6];
};

struct CDialupPresCtrlBase156 {
    virtual void base156Slot6();
    virtual void base156Slot7();
    virtual void base156Slot8();
    virtual void base156Slot9();
};

struct CDialupPresCtrl : Primary<128>, CDialupPresCtrlBase128, CDialupPresCtrlBase156 {
    void slot3() __asm__("FUN_088cc4bc");
    void slot9() __asm__("FUN_088cc4d8");
    void base156Slot6() __asm__("FUN_088cc250");
    void base156Slot7() __asm__("FUN_088cc2d8");
    void base156Slot8() __asm__("FUN_088cc388");
    void base156Slot9() __asm__("FUN_088cc410");
};

void CDialupPresCtrl::slot3()
{
}

void CDialupPresCtrl::slot9()
{
}

void CDialupPresCtrl::base156Slot6()
{
}

void CDialupPresCtrl::base156Slot7()
{
}

void CDialupPresCtrl::base156Slot8()
{
}

void CDialupPresCtrl::base156Slot9()
{
}
