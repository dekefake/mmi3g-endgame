/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_093db5805slot3Ev=0x080af0f0 _ZThn20_N10C_093db5805slot9Ev=0x080af11c _ZThn20_N10C_093db5806slot10Ev=0x080af1f8 _ZThn20_N10C_093db5806slot11Ev=0x080af304 _ZThn20_N10C_093db5806slot12Ev=0x080affbc _ZThn20_N10C_093db5806slot13Ev=0x080af47c _ZThn20_N10C_093db5806slot14Ev=0x080b1a80 _ZThn20_N10C_093db5806slot15Ev=0x080af4e0 _ZThn20_N10C_093db5806slot16Ev=0x080af52c _ZThn20_N10C_093db5806slot17Ev=0x080af5b0 _ZThn20_N10C_093db5806slot18Ev=0x080afa34 _ZThn20_N10C_093db5806slot19Ev=0x080af998 _ZThn20_N10C_093db5806slot20Ev=0x080af650 _ZThn20_N10C_093db5806slot21Ev=0x080af6b0 _ZThn20_N10C_093db5806slot22Ev=0x080af754 _ZThn632_N10C_093db58012base632Slot2Ev=0x080b0380 _ZThn4_N10C_0980c1945slot3Ev=0x08c8f094 _ZThn28_N10C_099f12b45slot0Ev=0x09246428 _ZThn28_N10C_099f12b45slot1Ev=0x09246560 _ZThn28_N10C_099f12b45slot2Ev=0x092465c8 _ZThn28_N10C_099f12b45slot3Ev=0x09246634 _ZThn28_N10C_099f12b45slot4Ev=0x0924666c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_093db580Base20 {
    virtual void slot3();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    int space[152];
};

struct C_093db580Base632 {
    virtual void base632Slot2();
};

struct C_093db580 : Primary<20>, C_093db580Base20, C_093db580Base632 {
    void slot3() __asm__("FUN_080af0fc");
    void slot9() __asm__("FUN_080af128");
    void slot10() __asm__("FUN_080af204");
    void slot11() __asm__("FUN_080af310");
    void slot12() __asm__("FUN_080affc8");
    void slot13() __asm__("FUN_080af488");
    void slot14() __asm__("FUN_080b1a8c");
    void slot15() __asm__("FUN_080af4ec");
    void slot16() __asm__("FUN_080af538");
    void slot17() __asm__("FUN_080af5bc");
    void slot18() __asm__("FUN_080afa40");
    void slot19() __asm__("FUN_080af9a4");
    void slot20() __asm__("FUN_080af65c");
    void slot21() __asm__("FUN_080af6bc");
    void slot22() __asm__("FUN_080af760");
    void base632Slot2() __asm__("FUN_080b0390");
};

void C_093db580::slot3()
{
}

void C_093db580::slot9()
{
}

void C_093db580::slot10()
{
}

void C_093db580::slot11()
{
}

void C_093db580::slot12()
{
}

void C_093db580::slot13()
{
}

void C_093db580::slot14()
{
}

void C_093db580::slot15()
{
}

void C_093db580::slot16()
{
}

void C_093db580::slot17()
{
}

void C_093db580::slot18()
{
}

void C_093db580::slot19()
{
}

void C_093db580::slot20()
{
}

void C_093db580::slot21()
{
}

void C_093db580::slot22()
{
}

void C_093db580::base632Slot2()
{
}

struct C_0980c194Base4 {
    virtual void slot3();
};

struct C_0980c194 : Primary<4>, C_0980c194Base4 {
    void slot3() __asm__("FUN_08c8f0a0");
};

void C_0980c194::slot3()
{
}

struct C_099f12b4Base28 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

struct C_099f12b4 : Primary<28>, C_099f12b4Base28 {
    void slot0() __asm__("FUN_09246434");
    void slot1() __asm__("FUN_0924656c");
    void slot2() __asm__("FUN_092465d4");
    void slot3() __asm__("FUN_09246640");
    void slot4() __asm__("FUN_09246678");
};

void C_099f12b4::slot0()
{
}

void C_099f12b4::slot1()
{
}

void C_099f12b4::slot2()
{
}

void C_099f12b4::slot3()
{
}

void C_099f12b4::slot4()
{
}
