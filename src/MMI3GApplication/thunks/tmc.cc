/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn216_N10C_093e27f45slot3Ev=0x080d4b48 _ZThn216_N10C_093e27f45slot4Ev=0x080d4a84 _ZThn216_N10C_093e27f45slot5Ev=0x080d4be8 _ZThn216_N10C_093e27f45slot6Ev=0x080d5d68 _ZThn216_N10C_093e27f45slot9Ev=0x080d4c68 _ZThn216_N10C_093e27f46slot15Ev=0x080d71e0 _ZThn244_N10C_093e27f412base244Slot3Ev=0x080d43fc _ZThn244_N10C_093e27f412base244Slot4Ev=0x080d43d8 _ZThn248_N10C_093e27f414base248Slot176Ev=0x080d441c _ZThn328_N10C_093e27f412base328Slot3Ev=0x080d443c _ZThn328_N10C_093e27f412base328Slot4Ev=0x080d445c _ZThn328_N10C_093e27f412base328Slot5Ev=0x080d447c _ZThn328_N10C_093e27f412base328Slot6Ev=0x080d449c _ZThn328_N10C_093e27f412base328Slot7Ev=0x080d44bc _ZThn328_N10C_093e27f412base328Slot8Ev=0x080d44dc _ZThn328_N10C_093e27f412base328Slot9Ev=0x080d44fc _ZThn328_N10C_093e27f413base328Slot10Ev=0x080d455c _ZThn328_N10C_093e27f413base328Slot12Ev=0x080d457c _ZThn328_N10C_093e27f413base328Slot13Ev=0x080d451c _ZThn328_N10C_093e27f413base328Slot14Ev=0x080d453c _ZThn332_N10C_093e27f412base332Slot2Ev=0x080d5048 _ZThn332_N10C_093e27f412base332Slot3Ev=0x080d5078 _ZThn12_N10C_093e3f485slot4Ev=0x080e048c _ZThn12_N10C_093e3f485slot5Ev=0x080e1600 _ZThn12_N10C_093e3f485slot7Ev=0x080e0f74 _ZThn40_N10C_093e3f4811base40Slot4Ev=0x080e0508 _ZThn20_N9CGTmcData5slot0Ev=0x080eb10c _ZThn20_N9CGTmcData5slot1Ev=0x080eb174 _ZThn20_N9CGTmcData5slot3Ev=0x080eb33c _ZThn20_N9CGTmcData5slot6Ev=0x080eb264 _ZThn20_N9CGTmcData5slot9Ev=0x080eb1d8 _ZThn36_N9CGTmcData5slot0Ev=0x080eb100 _ZThn36_N9CGTmcData5slot1Ev=0x080eb168 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_093e27f4Base216 {
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot9();
    virtual void slot15();
    int space[6];
};

struct C_093e27f4Base244 {
    virtual void base244Slot3();
    virtual void base244Slot4();
};

struct C_093e27f4Base248 {
    virtual void base248Slot176();
    int space[19];
};

struct C_093e27f4Base328 {
    virtual void base328Slot3();
    virtual void base328Slot4();
    virtual void base328Slot5();
    virtual void base328Slot6();
    virtual void base328Slot7();
    virtual void base328Slot8();
    virtual void base328Slot9();
    virtual void base328Slot10();
    virtual void base328Slot12();
    virtual void base328Slot13();
    virtual void base328Slot14();
};

struct C_093e27f4Base332 {
    virtual void base332Slot2();
    virtual void base332Slot3();
};

struct C_093e27f4 : Primary<216>, C_093e27f4Base216, C_093e27f4Base244, C_093e27f4Base248, C_093e27f4Base328, C_093e27f4Base332 {
    void slot3() __asm__("FUN_080d4b58");
    void slot4() __asm__("FUN_080d4a94");
    void slot5() __asm__("FUN_080d4bf8");
    void slot6() __asm__("FUN_080d5d78");
    void slot9() __asm__("FUN_080d4c78");
    void slot15() __asm__("FUN_080d71f0");
    void base244Slot3() __asm__("FUN_080d440c");
    void base244Slot4() __asm__("FUN_080d43e8");
    void base248Slot176() __asm__("FUN_080d442c");
    void base328Slot3() __asm__("FUN_080d444c");
    void base328Slot4() __asm__("FUN_080d446c");
    void base328Slot5() __asm__("FUN_080d448c");
    void base328Slot6() __asm__("FUN_080d44ac");
    void base328Slot7() __asm__("FUN_080d44cc");
    void base328Slot8() __asm__("FUN_080d44ec");
    void base328Slot9() __asm__("FUN_080d450c");
    void base328Slot10() __asm__("FUN_080d456c");
    void base328Slot12() __asm__("FUN_080d458c");
    void base328Slot13() __asm__("FUN_080d452c");
    void base328Slot14() __asm__("FUN_080d454c");
    void base332Slot2() __asm__("FUN_080d5058");
    void base332Slot3() __asm__("FUN_080d5088");
};

void C_093e27f4::slot3()
{
}

void C_093e27f4::slot4()
{
}

void C_093e27f4::slot5()
{
}

void C_093e27f4::slot6()
{
}

void C_093e27f4::slot9()
{
}

void C_093e27f4::slot15()
{
}

void C_093e27f4::base244Slot3()
{
}

void C_093e27f4::base244Slot4()
{
}

void C_093e27f4::base248Slot176()
{
}

void C_093e27f4::base328Slot3()
{
}

void C_093e27f4::base328Slot4()
{
}

void C_093e27f4::base328Slot5()
{
}

void C_093e27f4::base328Slot6()
{
}

void C_093e27f4::base328Slot7()
{
}

void C_093e27f4::base328Slot8()
{
}

void C_093e27f4::base328Slot9()
{
}

void C_093e27f4::base328Slot10()
{
}

void C_093e27f4::base328Slot12()
{
}

void C_093e27f4::base328Slot13()
{
}

void C_093e27f4::base328Slot14()
{
}

void C_093e27f4::base332Slot2()
{
}

void C_093e27f4::base332Slot3()
{
}

struct C_093e3f48Base12 {
    virtual void slot4();
    virtual void slot5();
    virtual void slot7();
    int space[6];
};

struct C_093e3f48Base40 {
    virtual void base40Slot4();
};

struct C_093e3f48 : Primary<12>, C_093e3f48Base12, C_093e3f48Base40 {
    void slot4() __asm__("FUN_080e0498");
    void slot5() __asm__("FUN_080e160c");
    void slot7() __asm__("FUN_080e0f80");
    void base40Slot4() __asm__("FUN_080e0514");
};

void C_093e3f48::slot4()
{
}

void C_093e3f48::slot5()
{
}

void C_093e3f48::slot7()
{
}

void C_093e3f48::base40Slot4()
{
}

struct CGTmcDataBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
    virtual void slot6();
    virtual void slot9();
    int space[3];
};

struct CGTmcDataBase36 {
    virtual void slot0();
    virtual void slot1();
};

struct CGTmcData : Primary<20>, CGTmcDataBase20, CGTmcDataBase36 {
    void slot0() __asm__("FUN_080eb118");
    void slot1() __asm__("FUN_080eb180");
    void slot3() __asm__("FUN_080eb348");
    void slot6() __asm__("FUN_080eb270");
    void slot9() __asm__("FUN_080eb1e4");
};

void CGTmcData::slot0()
{
}

void CGTmcData::slot1()
{
}

void CGTmcData::slot3()
{
}

void CGTmcData::slot6()
{
}

void CGTmcData::slot9()
{
}
