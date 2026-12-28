/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N13CSGMicrophone5slot0Ev=0x089c726c _ZThn20_N13CSGMicrophone5slot1Ev=0x089c71e8 _ZThn20_N13CSGMicrophone5slot9Ev=0x089c68bc _ZThn20_N13CSGMicrophone6slot10Ev=0x089c657c _ZThn20_N13CSGMicrophone6slot11Ev=0x089c6770 _ZThn180_N13CSGMicrophone5slot0Ev=0x089c725c _ZThn180_N13CSGMicrophone5slot1Ev=0x089c71d8 _ZThn180_N13CSGMicrophone12base180Slot2Ev=0x089c7074 _ZThn128_N10C_0971d4545slot2Ev=0x089c788c _ZThn144_N10C_0971d45412base144Slot2Ev=0x089c77e0 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CSGMicrophoneBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    int space[39];
};

struct CSGMicrophoneBase180 {
    virtual void slot0();
    virtual void slot1();
    virtual void base180Slot2();
};

struct CSGMicrophone : Primary<20>, CSGMicrophoneBase20, CSGMicrophoneBase180 {
    void slot0() __asm__("FUN_089c7278");
    void slot1() __asm__("FUN_089c71f4");
    void slot9() __asm__("FUN_089c68c8");
    void slot10() __asm__("FUN_089c6588");
    void slot11() __asm__("FUN_089c677c");
    void base180Slot2() __asm__("FUN_089c7084");
};

void CSGMicrophone::slot0()
{
}

void CSGMicrophone::slot1()
{
}

void CSGMicrophone::slot9()
{
}

void CSGMicrophone::slot10()
{
}

void CSGMicrophone::slot11()
{
}

void CSGMicrophone::base180Slot2()
{
}

struct C_0971d454Base128 {
    virtual void slot2();
    int space[3];
};

struct C_0971d454Base144 {
    virtual void base144Slot2();
};

struct C_0971d454 : Primary<128>, C_0971d454Base128, C_0971d454Base144 {
    void slot2() __asm__("FUN_089c7898");
    void base144Slot2() __asm__("FUN_089c77f0");
};

void C_0971d454::slot2()
{
}

void C_0971d454::base144Slot2()
{
}
