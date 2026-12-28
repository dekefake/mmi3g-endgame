/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_09689d085slot0Ev=0x08890470 _ZThn20_N10C_09689d085slot1Ev=0x088904b0 _ZThn20_N10C_09689d085slot3Ev=0x088904f8 _ZThn20_N10C_09689d085slot4Ev=0x08890528 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_09689d08Base20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
    virtual void slot4();
};

struct C_09689d08 : Primary<20>, C_09689d08Base20 {
    void slot0() __asm__("FUN_0889047c");
    void slot1() __asm__("FUN_088904bc");
    void slot3() __asm__("FUN_08890504");
    void slot4() __asm__("FUN_08890534");
};

void C_09689d08::slot0()
{
}

void C_09689d08::slot1()
{
}

void C_09689d08::slot3()
{
}

void C_09689d08::slot4()
{
}
