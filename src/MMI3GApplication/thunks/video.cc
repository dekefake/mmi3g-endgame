/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N18CSGVideoManagement5slot0Ev=0x084275a0 _ZThn20_N18CSGVideoManagement5slot1Ev=0x084276ac _ZThn20_N18CSGVideoManagement5slot6Ev=0x0842f118 _ZThn20_N18CSGVideoManagement5slot7Ev=0x0842f220 _ZThn20_N18CSGVideoManagement5slot8Ev=0x0842f294 _ZThn20_N18CSGVideoManagement5slot9Ev=0x0842f350 _ZThn20_N18CSGVideoManagement6slot10Ev=0x0842f46c _ZThn20_N18CSGVideoManagement6slot11Ev=0x0842f520 _ZThn20_N18CSGVideoManagement6slot12Ev=0x0842f5c4 _ZThn20_N18CSGVideoManagement6slot13Ev=0x0842f668 _ZThn20_N18CSGVideoManagement6slot14Ev=0x0842f70c _ZThn20_N18CSGVideoManagement6slot15Ev=0x0842f99c _ZThn20_N18CSGVideoManagement6slot16Ev=0x0842fa54 _ZThn20_N18CSGVideoManagement6slot17Ev=0x0842fb0c _ZThn20_N18CSGVideoManagement6slot18Ev=0x0842fbc4 _ZThn20_N18CSGVideoManagement6slot19Ev=0x0842fc7c _ZThn20_N18CSGVideoManagement6slot20Ev=0x0842fd34 _ZThn20_N18CSGVideoManagement6slot21Ev=0x0842fdec _ZThn20_N18CSGVideoManagement6slot22Ev=0x0842fea4 _ZThn20_N18CSGVideoManagement6slot23Ev=0x0842f7b0 _ZThn20_N18CSGVideoManagement6slot24Ev=0x0842ff5c _ZThn20_N18CSGVideoManagement6slot25Ev=0x0842f854 _ZThn20_N18CSGVideoManagement6slot26Ev=0x08430114 _ZThn20_N18CSGVideoManagement6slot27Ev=0x0842f8f8 _ZThn20_N18CSGVideoManagement6slot28Ev=0x0843021c _ZThn20_N18CSGVideoManagement6slot29Ev=0x0843002c _ZThn156_N18CSGVideoManagement5slot0Ev=0x08427590 _ZThn156_N18CSGVideoManagement5slot1Ev=0x0842769c _ZThn156_N18CSGVideoManagement12base156Slot5Ev=0x08430348 _ZThn284_N18CSGVideoManagement5slot0Ev=0x08427580 _ZThn284_N18CSGVideoManagement5slot1Ev=0x0842768c _ZThn284_N18CSGVideoManagement12base284Slot2Ev=0x0842ec50 _ZThn284_N18CSGVideoManagement12base284Slot3Ev=0x0842ecc4 _ZThn284_N18CSGVideoManagement12base284Slot4Ev=0x0842ed38 _ZThn284_N18CSGVideoManagement12base284Slot5Ev=0x0842edac _ZThn284_N18CSGVideoManagement12base284Slot6Ev=0x0842ee20 _ZThn284_N18CSGVideoManagement12base284Slot7Ev=0x0842ee94 _ZThn284_N18CSGVideoManagement12base284Slot8Ev=0x0842ef08 _ZThn284_N18CSGVideoManagement13base284Slot11Ev=0x0842ef7c _ZThn284_N18CSGVideoManagement13base284Slot12Ev=0x0842efc8 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CSGVideoManagementBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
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
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    int space[33];
};

struct CSGVideoManagementBase156 {
    virtual void slot0();
    virtual void slot1();
    virtual void base156Slot5();
    int space[31];
};

struct CSGVideoManagementBase284 {
    virtual void slot0();
    virtual void slot1();
    virtual void base284Slot2();
    virtual void base284Slot3();
    virtual void base284Slot4();
    virtual void base284Slot5();
    virtual void base284Slot6();
    virtual void base284Slot7();
    virtual void base284Slot8();
    virtual void base284Slot11();
    virtual void base284Slot12();
};

struct CSGVideoManagement : Primary<20>, CSGVideoManagementBase20, CSGVideoManagementBase156, CSGVideoManagementBase284 {
    void slot0() __asm__("FUN_084275ac");
    void slot1() __asm__("FUN_084276b8");
    void slot6() __asm__("FUN_0842f124");
    void slot7() __asm__("FUN_0842f22c");
    void slot8() __asm__("FUN_0842f2a0");
    void slot9() __asm__("FUN_0842f35c");
    void slot10() __asm__("FUN_0842f478");
    void slot11() __asm__("FUN_0842f52c");
    void slot12() __asm__("FUN_0842f5d0");
    void slot13() __asm__("FUN_0842f674");
    void slot14() __asm__("FUN_0842f718");
    void slot15() __asm__("FUN_0842f9a8");
    void slot16() __asm__("FUN_0842fa60");
    void slot17() __asm__("FUN_0842fb18");
    void slot18() __asm__("FUN_0842fbd0");
    void slot19() __asm__("FUN_0842fc88");
    void slot20() __asm__("FUN_0842fd40");
    void slot21() __asm__("FUN_0842fdf8");
    void slot22() __asm__("FUN_0842feb0");
    void slot23() __asm__("FUN_0842f7bc");
    void slot24() __asm__("FUN_0842ff68");
    void slot25() __asm__("FUN_0842f860");
    void slot26() __asm__("FUN_08430120");
    void slot27() __asm__("FUN_0842f904");
    void slot28() __asm__("FUN_08430228");
    void slot29() __asm__("FUN_08430038");
    void base156Slot5() __asm__("FUN_08430358");
    void base284Slot2() __asm__("FUN_0842ec60");
    void base284Slot3() __asm__("FUN_0842ecd4");
    void base284Slot4() __asm__("FUN_0842ed48");
    void base284Slot5() __asm__("FUN_0842edbc");
    void base284Slot6() __asm__("FUN_0842ee30");
    void base284Slot7() __asm__("FUN_0842eea4");
    void base284Slot8() __asm__("FUN_0842ef18");
    void base284Slot11() __asm__("FUN_0842ef8c");
    void base284Slot12() __asm__("FUN_0842efd8");
};

void CSGVideoManagement::slot0()
{
}

void CSGVideoManagement::slot1()
{
}

void CSGVideoManagement::slot6()
{
}

void CSGVideoManagement::slot7()
{
}

void CSGVideoManagement::slot8()
{
}

void CSGVideoManagement::slot9()
{
}

void CSGVideoManagement::slot10()
{
}

void CSGVideoManagement::slot11()
{
}

void CSGVideoManagement::slot12()
{
}

void CSGVideoManagement::slot13()
{
}

void CSGVideoManagement::slot14()
{
}

void CSGVideoManagement::slot15()
{
}

void CSGVideoManagement::slot16()
{
}

void CSGVideoManagement::slot17()
{
}

void CSGVideoManagement::slot18()
{
}

void CSGVideoManagement::slot19()
{
}

void CSGVideoManagement::slot20()
{
}

void CSGVideoManagement::slot21()
{
}

void CSGVideoManagement::slot22()
{
}

void CSGVideoManagement::slot23()
{
}

void CSGVideoManagement::slot24()
{
}

void CSGVideoManagement::slot25()
{
}

void CSGVideoManagement::slot26()
{
}

void CSGVideoManagement::slot27()
{
}

void CSGVideoManagement::slot28()
{
}

void CSGVideoManagement::slot29()
{
}

void CSGVideoManagement::base156Slot5()
{
}

void CSGVideoManagement::base284Slot2()
{
}

void CSGVideoManagement::base284Slot3()
{
}

void CSGVideoManagement::base284Slot4()
{
}

void CSGVideoManagement::base284Slot5()
{
}

void CSGVideoManagement::base284Slot6()
{
}

void CSGVideoManagement::base284Slot7()
{
}

void CSGVideoManagement::base284Slot8()
{
}

void CSGVideoManagement::base284Slot11()
{
}

void CSGVideoManagement::base284Slot12()
{
}
