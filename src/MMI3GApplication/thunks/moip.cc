/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn4_N10C_098062785slot0Ev=0x08c76fdc _ZThn4_N10C_098062785slot1Ev=0x08c7700c _ZThn4_N10C_098062785slot5Ev=0x08c77078 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_09806278Base4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot5();
};

struct C_09806278 : Primary<4>, C_09806278Base4 {
    void slot0() __asm__("FUN_08c76fe8");
    void slot1() __asm__("FUN_08c77018");
    void slot5() __asm__("FUN_08c77084");
};

void C_09806278::slot0()
{
}

void C_09806278::slot1()
{
}

void C_09806278::slot5()
{
}
