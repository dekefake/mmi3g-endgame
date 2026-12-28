/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_09686cb45slot3Ev=0x0888f524 _ZThn20_N10C_09686cb45slot4Ev=0x0888fe28 _ZThn128_N10C_09686cb412base128Slot2Ev=0x0888f138 _ZThn128_N10C_09686cb412base128Slot3Ev=0x0888f154 _ZThn128_N10C_09686cb412base128Slot4Ev=0x0888f9d0 _ZThn128_N10C_09686cb412base128Slot7Ev=0x0888fa20 _ZThn132_N10C_09686cb412base132Slot3Ev=0x0888f118 _ZThn160_N10C_09686cb413base160Slot10Ev=0x0888fec0 _ZThn160_N10C_09686cb413base160Slot12Ev=0x0888fd3c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_09686cb4Base20 {
    virtual void slot3();
    virtual void slot4();
    int space[26];
};

struct C_09686cb4Base128 {
    virtual void base128Slot2();
    virtual void base128Slot3();
    virtual void base128Slot4();
    virtual void base128Slot7();
};

struct C_09686cb4Base132 {
    virtual void base132Slot3();
    int space[6];
};

struct C_09686cb4Base160 {
    virtual void base160Slot10();
    virtual void base160Slot12();
};

struct C_09686cb4 : Primary<20>, C_09686cb4Base20, C_09686cb4Base128, C_09686cb4Base132, C_09686cb4Base160 {
    void slot3() __asm__("FUN_0888f530");
    void slot4() __asm__("FUN_0888fe34");
    void base128Slot2() __asm__("FUN_0888f144");
    void base128Slot3() __asm__("FUN_0888f160");
    void base128Slot4() __asm__("FUN_0888f9dc");
    void base128Slot7() __asm__("FUN_0888fa2c");
    void base132Slot3() __asm__("FUN_0888f128");
    void base160Slot10() __asm__("FUN_0888fed0");
    void base160Slot12() __asm__("FUN_0888fd4c");
};

void C_09686cb4::slot3()
{
}

void C_09686cb4::slot4()
{
}

void C_09686cb4::base128Slot2()
{
}

void C_09686cb4::base128Slot3()
{
}

void C_09686cb4::base128Slot4()
{
}

void C_09686cb4::base128Slot7()
{
}

void C_09686cb4::base132Slot3()
{
}

void C_09686cb4::base160Slot10()
{
}

void C_09686cb4::base160Slot12()
{
}
