/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn28_N10C_0982b7045slot0Ev=0x08cf06ac _ZThn28_N10C_0982b7045slot1Ev=0x08cf091c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0982b704Base28 {
    virtual void slot0();
    virtual void slot1();
};

struct C_0982b704 : Primary<28>, C_0982b704Base28 {
    void slot0() __asm__("FUN_08cf06b8");
    void slot1() __asm__("FUN_08cf0928");
};

void C_0982b704::slot0()
{
}

void C_0982b704::slot1()
{
}
