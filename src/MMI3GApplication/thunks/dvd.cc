/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn188_N14CSPDiagDVDTest5slot2Ev=0x085e0df0 _ZThn204_N14CSPDiagDVDTest12base204Slot2Ev=0x085e0d70 _ZThn220_N14CSPDiagDVDTest12base220Slot2Ev=0x085e0b08 _ZThn236_N14CSPDiagDVDTest12base236Slot2Ev=0x085e0cbc _ZThn252_N14CSPDiagDVDTest12base252Slot2Ev=0x085e0c5c _ZThn20_N10C_095999e06slot11Ev=0x085f07f0 _ZThn20_N10C_095999e06slot12Ev=0x085f0838 _ZThn20_N10C_095999e06slot13Ev=0x085f0880 _ZThn20_N10C_095999e06slot14Ev=0x085f08d8 _ZThn20_N10C_095999e06slot15Ev=0x085f05cc _ZThn20_N10C_095999e06slot16Ev=0x085f0c90 _ZThn20_N10C_095999e06slot17Ev=0x085f0cac _ZThn272_N10C_095999e012base272Slot4Ev=0x085f0920 _ZThn272_N10C_095999e013base272Slot11Ev=0x085f0cfc _ZThn272_N10C_095999e013base272Slot13Ev=0x085f0940 _ZThn272_N10C_095999e013base272Slot15Ev=0x085f0a60 _ZThn272_N10C_095999e013base272Slot17Ev=0x085f0bb4 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CSPDiagDVDTestBase188 {
    virtual void slot2();
    int space[3];
};

struct CSPDiagDVDTestBase204 {
    virtual void base204Slot2();
    int space[3];
};

struct CSPDiagDVDTestBase220 {
    virtual void base220Slot2();
    int space[3];
};

struct CSPDiagDVDTestBase236 {
    virtual void base236Slot2();
    int space[3];
};

struct CSPDiagDVDTestBase252 {
    virtual void base252Slot2();
};

struct CSPDiagDVDTest : Primary<188>, CSPDiagDVDTestBase188, CSPDiagDVDTestBase204, CSPDiagDVDTestBase220, CSPDiagDVDTestBase236, CSPDiagDVDTestBase252 {
    void slot2() __asm__("FUN_085e0e00");
    void base204Slot2() __asm__("FUN_085e0d80");
    void base220Slot2() __asm__("FUN_085e0b18");
    void base236Slot2() __asm__("FUN_085e0ccc");
    void base252Slot2() __asm__("FUN_085e0c6c");
};

void CSPDiagDVDTest::slot2()
{
}

void CSPDiagDVDTest::base204Slot2()
{
}

void CSPDiagDVDTest::base220Slot2()
{
}

void CSPDiagDVDTest::base236Slot2()
{
}

void CSPDiagDVDTest::base252Slot2()
{
}

struct C_095999e0Base20 {
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    int space[62];
};

struct C_095999e0Base272 {
    virtual void base272Slot4();
    virtual void base272Slot11();
    virtual void base272Slot13();
    virtual void base272Slot15();
    virtual void base272Slot17();
};

struct C_095999e0 : Primary<20>, C_095999e0Base20, C_095999e0Base272 {
    void slot11() __asm__("FUN_085f07fc");
    void slot12() __asm__("FUN_085f0844");
    void slot13() __asm__("FUN_085f088c");
    void slot14() __asm__("FUN_085f08e4");
    void slot15() __asm__("FUN_085f05d8");
    void slot16() __asm__("FUN_085f0c9c");
    void slot17() __asm__("FUN_085f0cb8");
    void base272Slot4() __asm__("FUN_085f0930");
    void base272Slot11() __asm__("FUN_085f0d0c");
    void base272Slot13() __asm__("FUN_085f0950");
    void base272Slot15() __asm__("FUN_085f0a70");
    void base272Slot17() __asm__("FUN_085f0bc4");
};

void C_095999e0::slot11()
{
}

void C_095999e0::slot12()
{
}

void C_095999e0::slot13()
{
}

void C_095999e0::slot14()
{
}

void C_095999e0::slot15()
{
}

void C_095999e0::slot16()
{
}

void C_095999e0::slot17()
{
}

void C_095999e0::base272Slot4()
{
}

void C_095999e0::base272Slot11()
{
}

void C_095999e0::base272Slot13()
{
}

void C_095999e0::base272Slot15()
{
}

void C_095999e0::base272Slot17()
{
}
