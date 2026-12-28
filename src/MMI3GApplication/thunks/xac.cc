/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn28_N10C_0982c0285slot0Ev=0x08cf2ebc _ZThn28_N10C_0982c0285slot1Ev=0x08cf17a0 _ZThn52_N10C_0982d1985slot0Ev=0x08cf5318 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0982c028Base28 {
    virtual void slot0();
    virtual void slot1();
};

struct C_0982c028 : Primary<28>, C_0982c028Base28 {
    void slot0() __asm__("FUN_08cf2ec8");
    void slot1() __asm__("FUN_08cf17ac");
};

void C_0982c028::slot0()
{
}

void C_0982c028::slot1()
{
}

struct C_0982d198Base52 {
    virtual void slot0();
};

struct C_0982d198 : Primary<52>, C_0982d198Base52 {
    void slot0() __asm__("FUN_08cf5324");
};

void C_0982d198::slot0()
{
}
