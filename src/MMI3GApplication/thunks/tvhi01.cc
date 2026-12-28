/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N14CTVHI01Manager5slot0Ev=0x08fa6d98 _ZThn20_N14CTVHI01Manager5slot1Ev=0x08fa6c54 _ZThn20_N14CTVHI01Manager5slot2Ev=0x08fabdd0 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CTVHI01ManagerBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CTVHI01Manager : Primary<20>, CTVHI01ManagerBase20 {
    void slot0() __asm__("FUN_08fa6da4");
    void slot1() __asm__("FUN_08fa6c60");
    void slot2() __asm__("FUN_08fabddc");
};

void CTVHI01Manager::slot0()
{
}

void CTVHI01Manager::slot1()
{
}

void CTVHI01Manager::slot2()
{
}
