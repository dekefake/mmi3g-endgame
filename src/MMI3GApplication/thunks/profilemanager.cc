/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_09689e105slot3Ev=0x0889157c _ZThn20_N10C_09689e106slot14Ev=0x088915ac _ZThn20_N10C_09689e106slot15Ev=0x08891e88 _ZThn20_N10C_09689e106slot16Ev=0x08892078 _ZThn20_N10C_09689e106slot17Ev=0x08892214 _ZThn20_N10C_09689e106slot18Ev=0x0889235c _ZThn20_N10C_09689e106slot19Ev=0x08892520 _ZThn20_N10C_09689e106slot20Ev=0x08894c20 _ZThn20_N10C_09689e106slot21Ev=0x08892bf4 _ZThn20_N10C_09689e106slot22Ev=0x08892d64 _ZThn20_N10C_09689e106slot23Ev=0x088937e0 _ZThn20_N10C_09689e106slot24Ev=0x088942f8 _ZThn20_N10C_09689e106slot25Ev=0x08893d50 _ZThn244_N10C_09689e105slot3Ev=0x0889156c _ZThn244_N10C_09689e1012base244Slot5Ev=0x08892e74 _ZThn244_N10C_09689e1012base244Slot6Ev=0x08892fc0 _ZThn244_N10C_09689e1012base244Slot7Ev=0x088930e8 _ZThn244_N10C_09689e1012base244Slot8Ev=0x088935b0 _ZThn244_N10C_09689e1012base244Slot9Ev=0x08892a78 _ZThn360_N10C_09689e105slot3Ev=0x0889155c _ZThn360_N10C_09689e1013base360Slot10Ev=0x08893de8 _ZThn360_N10C_09689e1013base360Slot11Ev=0x088945e4 _ZThn360_N10C_09689e1013base360Slot12Ev=0x08894a74 _ZThn360_N10C_09689e1013base360Slot13Ev=0x08893f90 _ZThn516_N10C_09689e105slot3Ev=0x0889154c _ZThn516_N10C_09689e1012base516Slot4Ev=0x088928a4 _ZThn624_N10C_09689e105slot3Ev=0x0889153c _ZThn624_N10C_09689e1012base624Slot5Ev=0x0889412c _ZThn740_N10C_09689e1012base740Slot2Ev=0x088940b8 _ZThn740_N10C_09689e1012base740Slot3Ev=0x088937c0 _ZThn740_N10C_09689e1012base740Slot7Ev=0x0889410c _ZThn744_N10C_09689e1012base744Slot3Ev=0x08891214 _ZThn744_N10C_09689e1012base744Slot6Ev=0x08891f0c _ZThn744_N10C_09689e1012base744Slot9Ev=0x08891294 _ZThn772_N10C_09689e1012base772Slot3Ev=0x088913d4 _ZThn772_N10C_09689e1013base772Slot31Ev=0x08895fa0 _ZThn772_N10C_09689e1013base772Slot41Ev=0x08897938 _ZThn800_N10C_09689e1012base800Slot3Ev=0x08890db8 _ZThn800_N10C_09689e1013base800Slot10Ev=0x08894030 _ZThn800_N10C_09689e1013base800Slot15Ev=0x088948d4 _ZThn800_N10C_09689e1013base800Slot18Ev=0x08890f4c _ZThn800_N10C_09689e1013base800Slot20Ev=0x08891028 _ZThn828_N10C_09689e1013base828Slot11Ev=0x08895d68 _ZThn856_N10C_09689e1012base856Slot2Ev=0x088949d4 _ZThn12_N10C_0968eb4c5slot2Ev=0x0889ca00 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_09689e10Base20 {
    virtual void slot3();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    int space[55];
};

struct C_09689e10Base244 {
    virtual void slot3();
    virtual void base244Slot5();
    virtual void base244Slot6();
    virtual void base244Slot7();
    virtual void base244Slot8();
    virtual void base244Slot9();
    int space[28];
};

struct C_09689e10Base360 {
    virtual void slot3();
    virtual void base360Slot10();
    virtual void base360Slot11();
    virtual void base360Slot12();
    virtual void base360Slot13();
    int space[38];
};

struct C_09689e10Base516 {
    virtual void slot3();
    virtual void base516Slot4();
    int space[26];
};

struct C_09689e10Base624 {
    virtual void slot3();
    virtual void base624Slot5();
    int space[28];
};

struct C_09689e10Base740 {
    virtual void base740Slot2();
    virtual void base740Slot3();
    virtual void base740Slot7();
};

struct C_09689e10Base744 {
    virtual void base744Slot3();
    virtual void base744Slot6();
    virtual void base744Slot9();
    int space[6];
};

struct C_09689e10Base772 {
    virtual void base772Slot3();
    virtual void base772Slot31();
    virtual void base772Slot41();
    int space[6];
};

struct C_09689e10Base800 {
    virtual void base800Slot3();
    virtual void base800Slot10();
    virtual void base800Slot15();
    virtual void base800Slot18();
    virtual void base800Slot20();
    int space[6];
};

struct C_09689e10Base828 {
    virtual void base828Slot11();
    int space[6];
};

struct C_09689e10Base856 {
    virtual void base856Slot2();
};

struct C_09689e10 : Primary<20>, C_09689e10Base20, C_09689e10Base244, C_09689e10Base360, C_09689e10Base516, C_09689e10Base624, C_09689e10Base740, C_09689e10Base744, C_09689e10Base772, C_09689e10Base800, C_09689e10Base828, C_09689e10Base856 {
    void slot3() __asm__("FUN_08891588");
    void slot14() __asm__("FUN_088915b8");
    void slot15() __asm__("FUN_08891e94");
    void slot16() __asm__("FUN_08892084");
    void slot17() __asm__("FUN_08892220");
    void slot18() __asm__("FUN_08892368");
    void slot19() __asm__("FUN_0889252c");
    void slot20() __asm__("FUN_08894c2c");
    void slot21() __asm__("FUN_08892c00");
    void slot22() __asm__("FUN_08892d70");
    void slot23() __asm__("FUN_088937ec");
    void slot24() __asm__("FUN_08894304");
    void slot25() __asm__("FUN_08893d5c");
    void base244Slot5() __asm__("FUN_08892e84");
    void base244Slot6() __asm__("FUN_08892fd0");
    void base244Slot7() __asm__("FUN_088930f8");
    void base244Slot8() __asm__("FUN_088935c0");
    void base244Slot9() __asm__("FUN_08892a88");
    void base360Slot10() __asm__("FUN_08893df8");
    void base360Slot11() __asm__("FUN_088945f4");
    void base360Slot12() __asm__("FUN_08894a84");
    void base360Slot13() __asm__("FUN_08893fa0");
    void base516Slot4() __asm__("FUN_088928b4");
    void base624Slot5() __asm__("FUN_0889413c");
    void base740Slot2() __asm__("FUN_088940c8");
    void base740Slot3() __asm__("FUN_088937d0");
    void base740Slot7() __asm__("FUN_0889411c");
    void base744Slot3() __asm__("FUN_08891224");
    void base744Slot6() __asm__("FUN_08891f1c");
    void base744Slot9() __asm__("FUN_088912a4");
    void base772Slot3() __asm__("FUN_088913e4");
    void base772Slot31() __asm__("FUN_08895fb0");
    void base772Slot41() __asm__("FUN_08897948");
    void base800Slot3() __asm__("FUN_08890dc8");
    void base800Slot10() __asm__("FUN_08894040");
    void base800Slot15() __asm__("FUN_088948e4");
    void base800Slot18() __asm__("FUN_08890f5c");
    void base800Slot20() __asm__("FUN_08891038");
    void base828Slot11() __asm__("FUN_08895d78");
    void base856Slot2() __asm__("FUN_088949e4");
};

void C_09689e10::slot3()
{
}

void C_09689e10::slot14()
{
}

void C_09689e10::slot15()
{
}

void C_09689e10::slot16()
{
}

void C_09689e10::slot17()
{
}

void C_09689e10::slot18()
{
}

void C_09689e10::slot19()
{
}

void C_09689e10::slot20()
{
}

void C_09689e10::slot21()
{
}

void C_09689e10::slot22()
{
}

void C_09689e10::slot23()
{
}

void C_09689e10::slot24()
{
}

void C_09689e10::slot25()
{
}

void C_09689e10::base244Slot5()
{
}

void C_09689e10::base244Slot6()
{
}

void C_09689e10::base244Slot7()
{
}

void C_09689e10::base244Slot8()
{
}

void C_09689e10::base244Slot9()
{
}

void C_09689e10::base360Slot10()
{
}

void C_09689e10::base360Slot11()
{
}

void C_09689e10::base360Slot12()
{
}

void C_09689e10::base360Slot13()
{
}

void C_09689e10::base516Slot4()
{
}

void C_09689e10::base624Slot5()
{
}

void C_09689e10::base740Slot2()
{
}

void C_09689e10::base740Slot3()
{
}

void C_09689e10::base740Slot7()
{
}

void C_09689e10::base744Slot3()
{
}

void C_09689e10::base744Slot6()
{
}

void C_09689e10::base744Slot9()
{
}

void C_09689e10::base772Slot3()
{
}

void C_09689e10::base772Slot31()
{
}

void C_09689e10::base772Slot41()
{
}

void C_09689e10::base800Slot3()
{
}

void C_09689e10::base800Slot10()
{
}

void C_09689e10::base800Slot15()
{
}

void C_09689e10::base800Slot18()
{
}

void C_09689e10::base800Slot20()
{
}

void C_09689e10::base828Slot11()
{
}

void C_09689e10::base856Slot2()
{
}

struct C_0968eb4cBase12 {
    virtual void slot2();
};

struct C_0968eb4c : Primary<12>, C_0968eb4cBase12 {
    void slot2() __asm__("FUN_0889ca0c");
};

void C_0968eb4c::slot2()
{
}
