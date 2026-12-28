/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_096902885slot3Ev=0x088a0acc _ZThn20_N10C_096902886slot12Ev=0x088a0c2c _ZThn20_N10C_096902886slot13Ev=0x088a0d5c _ZThn20_N10C_096902886slot14Ev=0x088a0f2c _ZThn20_N10C_096902886slot15Ev=0x088a0fc4 _ZThn20_N10C_096902886slot16Ev=0x088a1080 _ZThn20_N10C_096902886slot17Ev=0x088a1f00 _ZThn20_N10C_096902886slot18Ev=0x088a146c _ZThn20_N10C_096902886slot19Ev=0x088a1dfc _ZThn20_N10C_096902886slot20Ev=0x088a15cc _ZThn20_N10C_096902886slot21Ev=0x088a0e38 _ZThn192_N10C_096902885slot3Ev=0x088a0abc _ZThn192_N10C_0969028812base192Slot4Ev=0x088a07c4 _ZThn300_N10C_0969028812base300Slot0Ev=0x088a0d34 _ZThn300_N10C_0969028812base300Slot1Ev=0x088a0edc _ZThn300_N10C_0969028812base300Slot2Ev=0x088a0f04 _ZThn304_N10C_0969028812base304Slot1Ev=0x088a17e8 _ZThn308_N10C_0969028812base308Slot3Ev=0x088a164c _ZThn308_N10C_0969028812base308Slot5Ev=0x088a16b8 _ZThn336_N10C_0969028812base336Slot3Ev=0x088a0724 _ZThn336_N10C_0969028812base336Slot5Ev=0x088a0afc _ZThn336_N10C_0969028812base336Slot7Ev=0x088a07a4 _ZThn364_N10C_0969028812base364Slot3Ev=0x088a0744 _ZThn364_N10C_0969028812base364Slot5Ev=0x088a0764 _ZThn364_N10C_0969028812base364Slot9Ev=0x088a0784 _ZThn392_N10C_0969028812base392Slot3Ev=0x088a4fd4 _ZThn420_N10C_0969028812base420Slot2Ev=0x088a07f4 _ZThn420_N10C_0969028812base420Slot3Ev=0x088a0814 _ZThn420_N10C_0969028812base420Slot4Ev=0x088a4514 _ZThn420_N10C_0969028812base420Slot7Ev=0x088a0834 _ZThn424_N10C_0969028812base424Slot2Ev=0x088a43a0 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_09690288Base20 {
    virtual void slot3();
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
    int space[42];
};

struct C_09690288Base192 {
    virtual void slot3();
    virtual void base192Slot4();
    int space[26];
};

struct C_09690288Base300 {
    virtual void base300Slot0();
    virtual void base300Slot1();
    virtual void base300Slot2();
};

struct C_09690288Base304 {
    virtual void base304Slot1();
};

struct C_09690288Base308 {
    virtual void base308Slot3();
    virtual void base308Slot5();
    int space[6];
};

struct C_09690288Base336 {
    virtual void base336Slot3();
    virtual void base336Slot5();
    virtual void base336Slot7();
    int space[6];
};

struct C_09690288Base364 {
    virtual void base364Slot3();
    virtual void base364Slot5();
    virtual void base364Slot9();
    int space[6];
};

struct C_09690288Base392 {
    virtual void base392Slot3();
    int space[6];
};

struct C_09690288Base420 {
    virtual void base420Slot2();
    virtual void base420Slot3();
    virtual void base420Slot4();
    virtual void base420Slot7();
};

struct C_09690288Base424 {
    virtual void base424Slot2();
};

struct C_09690288 : Primary<20>, C_09690288Base20, C_09690288Base192, C_09690288Base300, C_09690288Base304, C_09690288Base308, C_09690288Base336, C_09690288Base364, C_09690288Base392, C_09690288Base420, C_09690288Base424 {
    void slot3() __asm__("FUN_088a0ad8");
    void slot12() __asm__("FUN_088a0c38");
    void slot13() __asm__("FUN_088a0d68");
    void slot14() __asm__("FUN_088a0f38");
    void slot15() __asm__("FUN_088a0fd0");
    void slot16() __asm__("FUN_088a108c");
    void slot17() __asm__("FUN_088a1f0c");
    void slot18() __asm__("FUN_088a1478");
    void slot19() __asm__("FUN_088a1e08");
    void slot20() __asm__("FUN_088a15d8");
    void slot21() __asm__("FUN_088a0e44");
    void base192Slot4() __asm__("FUN_088a07d4");
    void base300Slot0() __asm__("FUN_088a0d44");
    void base300Slot1() __asm__("FUN_088a0eec");
    void base300Slot2() __asm__("FUN_088a0f14");
    void base304Slot1() __asm__("FUN_088a17f8");
    void base308Slot3() __asm__("FUN_088a165c");
    void base308Slot5() __asm__("FUN_088a16c8");
    void base336Slot3() __asm__("FUN_088a0734");
    void base336Slot5() __asm__("FUN_088a0b0c");
    void base336Slot7() __asm__("FUN_088a07b4");
    void base364Slot3() __asm__("FUN_088a0754");
    void base364Slot5() __asm__("FUN_088a0774");
    void base364Slot9() __asm__("FUN_088a0794");
    void base392Slot3() __asm__("FUN_088a4fe4");
    void base420Slot2() __asm__("FUN_088a0804");
    void base420Slot3() __asm__("FUN_088a0824");
    void base420Slot4() __asm__("FUN_088a4524");
    void base420Slot7() __asm__("FUN_088a0844");
    void base424Slot2() __asm__("FUN_088a43b0");
};

void C_09690288::slot3()
{
}

void C_09690288::slot12()
{
}

void C_09690288::slot13()
{
}

void C_09690288::slot14()
{
}

void C_09690288::slot15()
{
}

void C_09690288::slot16()
{
}

void C_09690288::slot17()
{
}

void C_09690288::slot18()
{
}

void C_09690288::slot19()
{
}

void C_09690288::slot20()
{
}

void C_09690288::slot21()
{
}

void C_09690288::base192Slot4()
{
}

void C_09690288::base300Slot0()
{
}

void C_09690288::base300Slot1()
{
}

void C_09690288::base300Slot2()
{
}

void C_09690288::base304Slot1()
{
}

void C_09690288::base308Slot3()
{
}

void C_09690288::base308Slot5()
{
}

void C_09690288::base336Slot3()
{
}

void C_09690288::base336Slot5()
{
}

void C_09690288::base336Slot7()
{
}

void C_09690288::base364Slot3()
{
}

void C_09690288::base364Slot5()
{
}

void C_09690288::base364Slot9()
{
}

void C_09690288::base392Slot3()
{
}

void C_09690288::base420Slot2()
{
}

void C_09690288::base420Slot3()
{
}

void C_09690288::base420Slot4()
{
}

void C_09690288::base420Slot7()
{
}

void C_09690288::base424Slot2()
{
}
