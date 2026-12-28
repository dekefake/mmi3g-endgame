/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N17CMOSTInfoPresCtrl5slot0Ev=0x088d6014 _ZThn20_N17CMOSTInfoPresCtrl5slot1Ev=0x088d5ea8 _ZThn20_N17CMOSTInfoPresCtrl5slot3Ev=0x088d5c38 _ZThn20_N17CMOSTInfoPresCtrl5slot7Ev=0x088d6788 _ZThn20_N17CMOSTInfoPresCtrl5slot8Ev=0x088d6cd4 _ZThn20_N17CMOSTInfoPresCtrl5slot9Ev=0x088d5c68 _ZThn152_N17CMOSTInfoPresCtrl5slot0Ev=0x088d6004 _ZThn152_N17CMOSTInfoPresCtrl5slot1Ev=0x088d5e98 _ZThn152_N17CMOSTInfoPresCtrl12base152Slot2Ev=0x088d66c4 _ZThn168_N17CMOSTInfoPresCtrl5slot0Ev=0x088d5ff4 _ZThn168_N17CMOSTInfoPresCtrl5slot1Ev=0x088d5e88 _ZThn168_N17CMOSTInfoPresCtrl12base168Slot2Ev=0x088d5e58 _ZThn184_N17CMOSTInfoPresCtrl5slot0Ev=0x088d5fe4 _ZThn184_N17CMOSTInfoPresCtrl5slot1Ev=0x088d5e78 _ZThn184_N17CMOSTInfoPresCtrl12base184Slot2Ev=0x088d71b0 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CMOSTInfoPresCtrlBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    int space[32];
};

struct CMOSTInfoPresCtrlBase152 {
    virtual void slot0();
    virtual void slot1();
    virtual void base152Slot2();
    int space[3];
};

struct CMOSTInfoPresCtrlBase168 {
    virtual void slot0();
    virtual void slot1();
    virtual void base168Slot2();
    int space[3];
};

struct CMOSTInfoPresCtrlBase184 {
    virtual void slot0();
    virtual void slot1();
    virtual void base184Slot2();
};

struct CMOSTInfoPresCtrl : Primary<20>, CMOSTInfoPresCtrlBase20, CMOSTInfoPresCtrlBase152, CMOSTInfoPresCtrlBase168, CMOSTInfoPresCtrlBase184 {
    void slot0() __asm__("FUN_088d6020");
    void slot1() __asm__("FUN_088d5eb4");
    void slot3() __asm__("FUN_088d5c44");
    void slot7() __asm__("FUN_088d6794");
    void slot8() __asm__("FUN_088d6ce0");
    void slot9() __asm__("FUN_088d5c74");
    void base152Slot2() __asm__("FUN_088d66d4");
    void base168Slot2() __asm__("FUN_088d5e68");
    void base184Slot2() __asm__("FUN_088d71c0");
};

void CMOSTInfoPresCtrl::slot0()
{
}

void CMOSTInfoPresCtrl::slot1()
{
}

void CMOSTInfoPresCtrl::slot3()
{
}

void CMOSTInfoPresCtrl::slot7()
{
}

void CMOSTInfoPresCtrl::slot8()
{
}

void CMOSTInfoPresCtrl::slot9()
{
}

void CMOSTInfoPresCtrl::base152Slot2()
{
}

void CMOSTInfoPresCtrl::base168Slot2()
{
}

void CMOSTInfoPresCtrl::base184Slot2()
{
}
