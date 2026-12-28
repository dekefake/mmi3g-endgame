/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn16_N10C_096eac045slot0Ev=0x0895f644 _ZThn16_N10C_096eac045slot1Ev=0x0895f728 _ZThn28_N10C_096eac045slot0Ev=0x0895f638 _ZThn28_N10C_096eac045slot1Ev=0x0895f71c _ZThn28_N10C_096eac0411base28Slot3Ev=0x0895fd3c _ZThn28_N10C_096eac0411base28Slot5Ev=0x0895fb48 _ZThn44_N10C_096eac045slot0Ev=0x0895f62c _ZThn44_N10C_096eac045slot1Ev=0x0895f710 _ZThn56_N10C_096eac045slot0Ev=0x0895f620 _ZThn56_N10C_096eac045slot1Ev=0x0895f704 _ZThn56_N10C_096eac0412base56Slot43Ev=0x089600e0 _ZThn72_N10C_096eac045slot0Ev=0x0895f614 _ZThn72_N10C_096eac045slot1Ev=0x0895f6f8 _ZThn84_N10C_096eac045slot0Ev=0x0895f608 _ZThn84_N10C_096eac045slot1Ev=0x0895f6ec _ZThn20_N26CSmsPresentationController5slot0Ev=0x0896750c _ZThn20_N26CSmsPresentationController5slot1Ev=0x08967648 _ZThn20_N26CSmsPresentationController5slot3Ev=0x08961ecc _ZThn20_N26CSmsPresentationController6slot11Ev=0x089639c4 _ZThn20_N26CSmsPresentationController6slot12Ev=0x08963348 _ZThn20_N26CSmsPresentationController6slot13Ev=0x08966afc _ZThn20_N26CSmsPresentationController6slot14Ev=0x08966954 _ZThn20_N26CSmsPresentationController6slot15Ev=0x089667b0 _ZThn20_N26CSmsPresentationController6slot16Ev=0x08966544 _ZThn20_N26CSmsPresentationController6slot17Ev=0x08962048 _ZThn20_N26CSmsPresentationController6slot18Ev=0x089620d0 _ZThn20_N26CSmsPresentationController6slot19Ev=0x08962188 _ZThn20_N26CSmsPresentationController6slot20Ev=0x08962220 _ZThn20_N26CSmsPresentationController6slot21Ev=0x08963614 _ZThn252_N26CSmsPresentationController5slot0Ev=0x089674fc _ZThn252_N26CSmsPresentationController5slot1Ev=0x08967638 _ZThn252_N26CSmsPresentationController5slot3Ev=0x08961ebc _ZThn252_N26CSmsPresentationController12base252Slot5Ev=0x089634a8 _ZThn252_N26CSmsPresentationController12base252Slot6Ev=0x08966a2c _ZThn252_N26CSmsPresentationController12base252Slot7Ev=0x08966444 _ZThn252_N26CSmsPresentationController12base252Slot8Ev=0x08964b0c _ZThn368_N26CSmsPresentationController12base368Slot0Ev=0x0896229c _ZThn368_N26CSmsPresentationController12base368Slot1Ev=0x089623e0 _ZThn368_N26CSmsPresentationController12base368Slot2Ev=0x08962438 _ZThn368_N26CSmsPresentationController12base368Slot3Ev=0x089656ec _ZThn368_N26CSmsPresentationController12base368Slot4Ev=0x08962480 _ZThn368_N26CSmsPresentationController12base368Slot5Ev=0x08966d8c _ZThn368_N26CSmsPresentationController12base368Slot6Ev=0x08965f5c _ZThn368_N26CSmsPresentationController12base368Slot7Ev=0x08965c2c _ZThn368_N26CSmsPresentationController12base368Slot8Ev=0x08965a20 _ZThn368_N26CSmsPresentationController12base368Slot9Ev=0x08965534 _ZThn368_N26CSmsPresentationController13base368Slot10Ev=0x08962340 _ZThn368_N26CSmsPresentationController13base368Slot11Ev=0x089624d4 _ZThn372_N26CSmsPresentationController5slot0Ev=0x089674ec _ZThn372_N26CSmsPresentationController5slot1Ev=0x08967628 _ZThn372_N26CSmsPresentationController5slot3Ev=0x08961eac _ZThn372_N26CSmsPresentationController12base372Slot5Ev=0x08962c2c _ZThn372_N26CSmsPresentationController12base372Slot6Ev=0x08962cdc _ZThn8_N10C_096edf905slot0Ev=0x0896c64c _ZThn8_N10C_096edf905slot1Ev=0x0896c6f0 _ZThn8_N10C_096edf905slot2Ev=0x0896a9c8 _ZThn8_N10C_096edf905slot3Ev=0x0896acf8 _ZThn8_N10C_096edf905slot4Ev=0x0896aa5c _ZThn8_N10C_096edf905slot6Ev=0x0896aa10 _ZThn8_N10C_096edf906slot19Ev=0x0896afdc _ZThn8_N10C_096edf906slot21Ev=0x0896a920 _ZThn8_N10C_096edf906slot22Ev=0x0896b140 _ZThn16_N10C_096edf905slot0Ev=0x0896c640 _ZThn16_N10C_096edf905slot1Ev=0x0896c6e4 _ZThn16_N10C_096edf9011base16Slot3Ev=0x0896a628 _ZThn32_N10C_096edf905slot0Ev=0x0896c634 _ZThn32_N10C_096edf905slot1Ev=0x0896c6d8 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_096eac04Base16 {
    virtual void slot0();
    virtual void slot1();
    int space[2];
};

struct C_096eac04Base28 {
    virtual void slot0();
    virtual void slot1();
    virtual void base28Slot3();
    virtual void base28Slot5();
    int space[3];
};

struct C_096eac04Base44 {
    virtual void slot0();
    virtual void slot1();
    int space[2];
};

struct C_096eac04Base56 {
    virtual void slot0();
    virtual void slot1();
    virtual void base56Slot43();
    int space[3];
};

struct C_096eac04Base72 {
    virtual void slot0();
    virtual void slot1();
    int space[2];
};

struct C_096eac04Base84 {
    virtual void slot0();
    virtual void slot1();
};

struct C_096eac04 : Primary<16>, C_096eac04Base16, C_096eac04Base28, C_096eac04Base44, C_096eac04Base56, C_096eac04Base72, C_096eac04Base84 {
    void slot0() __asm__("FUN_0895f650");
    void slot1() __asm__("FUN_0895f734");
    void base28Slot3() __asm__("FUN_0895fd48");
    void base28Slot5() __asm__("FUN_0895fb54");
    void base56Slot43() __asm__("FUN_089600ec");
};

void C_096eac04::slot0()
{
}

void C_096eac04::slot1()
{
}

void C_096eac04::base28Slot3()
{
}

void C_096eac04::base28Slot5()
{
}

void C_096eac04::base56Slot43()
{
}

struct CSmsPresentationControllerBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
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
    int space[57];
};

struct CSmsPresentationControllerBase252 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
    virtual void base252Slot5();
    virtual void base252Slot6();
    virtual void base252Slot7();
    virtual void base252Slot8();
    int space[28];
};

struct CSmsPresentationControllerBase368 {
    virtual void base368Slot0();
    virtual void base368Slot1();
    virtual void base368Slot2();
    virtual void base368Slot3();
    virtual void base368Slot4();
    virtual void base368Slot5();
    virtual void base368Slot6();
    virtual void base368Slot7();
    virtual void base368Slot8();
    virtual void base368Slot9();
    virtual void base368Slot10();
    virtual void base368Slot11();
};

struct CSmsPresentationControllerBase372 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot3();
    virtual void base372Slot5();
    virtual void base372Slot6();
};

struct CSmsPresentationController : Primary<20>, CSmsPresentationControllerBase20, CSmsPresentationControllerBase252, CSmsPresentationControllerBase368, CSmsPresentationControllerBase372 {
    void slot0() __asm__("FUN_08967518");
    void slot1() __asm__("FUN_08967654");
    void slot3() __asm__("FUN_08961ed8");
    void slot11() __asm__("FUN_089639d0");
    void slot12() __asm__("FUN_08963354");
    void slot13() __asm__("FUN_08966b08");
    void slot14() __asm__("FUN_08966960");
    void slot15() __asm__("FUN_089667bc");
    void slot16() __asm__("FUN_08966550");
    void slot17() __asm__("FUN_08962054");
    void slot18() __asm__("FUN_089620dc");
    void slot19() __asm__("FUN_08962194");
    void slot20() __asm__("FUN_0896222c");
    void slot21() __asm__("FUN_08963620");
    void base252Slot5() __asm__("FUN_089634b8");
    void base252Slot6() __asm__("FUN_08966a3c");
    void base252Slot7() __asm__("FUN_08966454");
    void base252Slot8() __asm__("FUN_08964b1c");
    void base368Slot0() __asm__("FUN_089622ac");
    void base368Slot1() __asm__("FUN_089623f0");
    void base368Slot2() __asm__("FUN_08962448");
    void base368Slot3() __asm__("FUN_089656fc");
    void base368Slot4() __asm__("FUN_08962490");
    void base368Slot5() __asm__("FUN_08966d9c");
    void base368Slot6() __asm__("FUN_08965f6c");
    void base368Slot7() __asm__("FUN_08965c3c");
    void base368Slot8() __asm__("FUN_08965a30");
    void base368Slot9() __asm__("FUN_08965544");
    void base368Slot10() __asm__("FUN_08962350");
    void base368Slot11() __asm__("FUN_089624e4");
    void base372Slot5() __asm__("FUN_08962c3c");
    void base372Slot6() __asm__("FUN_08962cec");
};

void CSmsPresentationController::slot0()
{
}

void CSmsPresentationController::slot1()
{
}

void CSmsPresentationController::slot3()
{
}

void CSmsPresentationController::slot11()
{
}

void CSmsPresentationController::slot12()
{
}

void CSmsPresentationController::slot13()
{
}

void CSmsPresentationController::slot14()
{
}

void CSmsPresentationController::slot15()
{
}

void CSmsPresentationController::slot16()
{
}

void CSmsPresentationController::slot17()
{
}

void CSmsPresentationController::slot18()
{
}

void CSmsPresentationController::slot19()
{
}

void CSmsPresentationController::slot20()
{
}

void CSmsPresentationController::slot21()
{
}

void CSmsPresentationController::base252Slot5()
{
}

void CSmsPresentationController::base252Slot6()
{
}

void CSmsPresentationController::base252Slot7()
{
}

void CSmsPresentationController::base252Slot8()
{
}

void CSmsPresentationController::base368Slot0()
{
}

void CSmsPresentationController::base368Slot1()
{
}

void CSmsPresentationController::base368Slot2()
{
}

void CSmsPresentationController::base368Slot3()
{
}

void CSmsPresentationController::base368Slot4()
{
}

void CSmsPresentationController::base368Slot5()
{
}

void CSmsPresentationController::base368Slot6()
{
}

void CSmsPresentationController::base368Slot7()
{
}

void CSmsPresentationController::base368Slot8()
{
}

void CSmsPresentationController::base368Slot9()
{
}

void CSmsPresentationController::base368Slot10()
{
}

void CSmsPresentationController::base368Slot11()
{
}

void CSmsPresentationController::base372Slot5()
{
}

void CSmsPresentationController::base372Slot6()
{
}

struct C_096edf90Base8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot6();
    virtual void slot19();
    virtual void slot21();
    virtual void slot22();
    int space[1];
};

struct C_096edf90Base16 {
    virtual void slot0();
    virtual void slot1();
    virtual void base16Slot3();
    int space[3];
};

struct C_096edf90Base32 {
    virtual void slot0();
    virtual void slot1();
};

struct C_096edf90 : Primary<8>, C_096edf90Base8, C_096edf90Base16, C_096edf90Base32 {
    void slot0() __asm__("FUN_0896c658");
    void slot1() __asm__("FUN_0896c6fc");
    void slot2() __asm__("FUN_0896a9d4");
    void slot3() __asm__("FUN_0896ad04");
    void slot4() __asm__("FUN_0896aa68");
    void slot6() __asm__("FUN_0896aa1c");
    void slot19() __asm__("FUN_0896afe8");
    void slot21() __asm__("FUN_0896a92c");
    void slot22() __asm__("FUN_0896b14c");
    void base16Slot3() __asm__("FUN_0896a634");
};

void C_096edf90::slot0()
{
}

void C_096edf90::slot1()
{
}

void C_096edf90::slot2()
{
}

void C_096edf90::slot3()
{
}

void C_096edf90::slot4()
{
}

void C_096edf90::slot6()
{
}

void C_096edf90::slot19()
{
}

void C_096edf90::slot21()
{
}

void C_096edf90::slot22()
{
}

void C_096edf90::base16Slot3()
{
}
