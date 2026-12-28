/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn140_N10C_095e10485slot0Ev=0x0874d5ec _ZThn140_N10C_095e10485slot1Ev=0x0874d650 _ZThn140_N10C_095e227c5slot0Ev=0x08755b4c _ZThn140_N10C_095e227c5slot1Ev=0x08755b9c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_095e1048Base140 {
    virtual void slot0();
    virtual void slot1();
};

struct C_095e1048 : Primary<140>, C_095e1048Base140 {
    void slot0() __asm__("FUN_0874d5fc");
    void slot1() __asm__("FUN_0874d660");
};

void C_095e1048::slot0()
{
}

void C_095e1048::slot1()
{
}

struct C_095e227cBase140 {
    virtual void slot0();
    virtual void slot1();
};

struct C_095e227c : Primary<140>, C_095e227cBase140 {
    void slot0() __asm__("FUN_08755b5c");
    void slot1() __asm__("FUN_08755bac");
};

void C_095e227c::slot0()
{
}

void C_095e227c::slot1()
{
}
