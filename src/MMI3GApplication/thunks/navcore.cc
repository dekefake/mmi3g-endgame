/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn4_N25CRemovableResourceManager5slot0Ev=0x09388490 _ZThn4_N25CRemovableResourceManager5slot1Ev=0x09388574 _ZThn4_N25CRemovableResourceManager5slot2Ev=0x09388594 _ZThn4_N25CRemovableResourceManager5slot3Ev=0x093885c0 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CRemovableResourceManagerBase4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct CRemovableResourceManager : Primary<4>, CRemovableResourceManagerBase4 {
    void slot0() __asm__("FUN_0938849c");
    void slot1() __asm__("FUN_09388580");
    void slot2() __asm__("FUN_093885a0");
    void slot3() __asm__("FUN_093885cc");
};

void CRemovableResourceManager::slot0()
{
}

void CRemovableResourceManager::slot1()
{
}

void CRemovableResourceManager::slot2()
{
}

void CRemovableResourceManager::slot3()
{
}
