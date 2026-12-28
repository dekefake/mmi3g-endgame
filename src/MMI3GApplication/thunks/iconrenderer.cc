/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn16_N10C_0955c3645slot0Ev=0x0855c268 _ZThn16_N10C_0955c3645slot1Ev=0x0855c298 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0955c364Base16 {
    virtual void slot0();
    virtual void slot1();
};

struct C_0955c364 : Primary<16>, C_0955c364Base16 {
    void slot0() __asm__("FUN_0855c274");
    void slot1() __asm__("FUN_0855c2a4");
};

void C_0955c364::slot0()
{
}

void C_0955c364::slot1()
{
}
