/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn108_N10C_0970a3d45slot6Ev=0x0899ca80 _ZThn108_N10C_0970a3d46slot10Ev=0x0899c904 _ZThn136_N10C_0970a3d413base136Slot18Ev=0x0899cda8 _ZThn136_N10C_0970a3d413base136Slot22Ev=0x0899cd08 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0970a3d4Base108 {
    virtual void slot6();
    virtual void slot10();
    int space[6];
};

struct C_0970a3d4Base136 {
    virtual void base136Slot18();
    virtual void base136Slot22();
};

struct C_0970a3d4 : Primary<108>, C_0970a3d4Base108, C_0970a3d4Base136 {
    void slot6() __asm__("FUN_0899ca8c");
    void slot10() __asm__("FUN_0899c910");
    void base136Slot18() __asm__("FUN_0899cdb8");
    void base136Slot22() __asm__("FUN_0899cd18");
};

void C_0970a3d4::slot6()
{
}

void C_0970a3d4::slot10()
{
}

void C_0970a3d4::base136Slot18()
{
}

void C_0970a3d4::base136Slot22()
{
}
