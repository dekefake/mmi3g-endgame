/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn268_N12CTTSPresCtrl5slot2Ev=0x089aa700 _ZThn284_N12CTTSPresCtrl12base284Slot2Ev=0x089a75f8 _ZThn300_N12CTTSPresCtrl12base300Slot2Ev=0x089a8314 _ZThn316_N12CTTSPresCtrl12base316Slot2Ev=0x089aa988 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CTTSPresCtrlBase268 {
    virtual void slot2();
    int space[3];
};

struct CTTSPresCtrlBase284 {
    virtual void base284Slot2();
    int space[3];
};

struct CTTSPresCtrlBase300 {
    virtual void base300Slot2();
    int space[3];
};

struct CTTSPresCtrlBase316 {
    virtual void base316Slot2();
};

struct CTTSPresCtrl : Primary<268>, CTTSPresCtrlBase268, CTTSPresCtrlBase284, CTTSPresCtrlBase300, CTTSPresCtrlBase316 {
    void slot2() __asm__("FUN_089aa710");
    void base284Slot2() __asm__("FUN_089a7608");
    void base300Slot2() __asm__("FUN_089a8324");
    void base316Slot2() __asm__("FUN_089aa998");
};

void CTTSPresCtrl::slot2()
{
}

void CTTSPresCtrl::base284Slot2()
{
}

void CTTSPresCtrl::base300Slot2()
{
}

void CTTSPresCtrl::base316Slot2()
{
}
