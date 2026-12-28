/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn28_N10C_0981e4345slot1Ev=0x08caec24 _ZThn28_N10C_0981ee505slot1Ev=0x08cb0914 _ZThn28_N10C_0982034c5slot1Ev=0x08cb4c14 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0981e434Base28 {
    virtual void slot1();
};

struct C_0981e434 : Primary<28>, C_0981e434Base28 {
    void slot1() __asm__("FUN_08caec30");
};

void C_0981e434::slot1()
{
}

struct C_0981ee50Base28 {
    virtual void slot1();
};

struct C_0981ee50 : Primary<28>, C_0981ee50Base28 {
    void slot1() __asm__("FUN_08cb0920");
};

void C_0981ee50::slot1()
{
}

struct C_0982034cBase28 {
    virtual void slot1();
};

struct C_0982034c : Primary<28>, C_0982034cBase28 {
    void slot1() __asm__("FUN_08cb4c20");
};

void C_0982034c::slot1()
{
}
