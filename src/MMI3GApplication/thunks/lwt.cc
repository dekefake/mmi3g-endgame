/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn8_N10C_0991dc085slot0Ev=0x08f07368 _ZThn8_N10C_0991dc085slot1Ev=0x08f073a8 _ZThn888_N10C_09922a6c5slot1Ev=0x08f26900 _ZThn888_N10C_09922a6c5slot2Ev=0x08f26948 _ZThn888_N10C_09922ab85slot1Ev=0x08f26d5c _ZThn72_N10C_09922b8c5slot1Ev=0x08f274f4 _ZThn72_N10C_09922d2c5slot1Ev=0x08f27ea4 _ZThn72_N27CLwtSimpleSurroundingSearch5slot1Ev=0x08f284ac */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0991dc08Base8 {
    virtual void slot0();
    virtual void slot1();
};

struct C_0991dc08 : Primary<8>, C_0991dc08Base8 {
    void slot0() __asm__("FUN_08f07374");
    void slot1() __asm__("FUN_08f073b4");
};

void C_0991dc08::slot0()
{
}

void C_0991dc08::slot1()
{
}

struct C_09922a6cBase888 {
    virtual void slot1();
    virtual void slot2();
};

struct C_09922a6c : Primary<888>, C_09922a6cBase888 {
    void slot1() __asm__("FUN_08f26910");
    void slot2() __asm__("FUN_08f26958");
};

void C_09922a6c::slot1()
{
}

void C_09922a6c::slot2()
{
}

struct C_09922ab8Base888 {
    virtual void slot1();
};

struct C_09922ab8 : Primary<888>, C_09922ab8Base888 {
    void slot1() __asm__("FUN_08f26d6c");
};

void C_09922ab8::slot1()
{
}

struct C_09922b8cBase72 {
    virtual void slot1();
};

struct C_09922b8c : Primary<72>, C_09922b8cBase72 {
    void slot1() __asm__("FUN_08f27500");
};

void C_09922b8c::slot1()
{
}

struct C_09922d2cBase72 {
    virtual void slot1();
};

struct C_09922d2c : Primary<72>, C_09922d2cBase72 {
    void slot1() __asm__("FUN_08f27eb0");
};

void C_09922d2c::slot1()
{
}

struct CLwtSimpleSurroundingSearchBase72 {
    virtual void slot1();
};

struct CLwtSimpleSurroundingSearch : Primary<72>, CLwtSimpleSurroundingSearchBase72 {
    void slot1() __asm__("FUN_08f284b8");
};

void CLwtSimpleSurroundingSearch::slot1()
{
}
