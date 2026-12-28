/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N20CDataDisplayPresCtrl5slot3Ev=0x088bc68c _ZThn20_N20CDataDisplayPresCtrl6slot11Ev=0x088c479c _ZThn20_N20CDataDisplayPresCtrl6slot12Ev=0x088c3884 _ZThn20_N20CDataDisplayPresCtrl6slot13Ev=0x088c2e28 _ZThn20_N20CDataDisplayPresCtrl6slot14Ev=0x088c2b8c _ZThn20_N20CDataDisplayPresCtrl6slot15Ev=0x088c2920 _ZThn20_N20CDataDisplayPresCtrl6slot16Ev=0x088c249c _ZThn20_N20CDataDisplayPresCtrl6slot17Ev=0x088c2278 _ZThn20_N20CDataDisplayPresCtrl6slot18Ev=0x088c2058 _ZThn20_N20CDataDisplayPresCtrl6slot19Ev=0x088c1e38 _ZThn20_N20CDataDisplayPresCtrl6slot20Ev=0x088c1b8c _ZThn20_N20CDataDisplayPresCtrl6slot21Ev=0x088c1424 _ZThn20_N20CDataDisplayPresCtrl6slot22Ev=0x088c1054 _ZThn20_N20CDataDisplayPresCtrl6slot23Ev=0x088c0acc _ZThn20_N20CDataDisplayPresCtrl6slot24Ev=0x088c07ec _ZThn220_N20CDataDisplayPresCtrl5slot3Ev=0x088bc67c _ZThn220_N20CDataDisplayPresCtrl12base220Slot4Ev=0x088bc7b8 _ZThn220_N20CDataDisplayPresCtrl12base220Slot5Ev=0x088c5cbc _ZThn220_N20CDataDisplayPresCtrl12base220Slot6Ev=0x088c5c54 _ZThn328_N20CDataDisplayPresCtrl12base328Slot2Ev=0x088c5d84 _ZThn344_N20CDataDisplayPresCtrl12base344Slot2Ev=0x088c5f80 _ZThn360_N20CDataDisplayPresCtrl12base360Slot2Ev=0x088c377c _ZThn376_N20CDataDisplayPresCtrl12base376Slot2Ev=0x088c36f8 _ZThn392_N20CDataDisplayPresCtrl12base392Slot2Ev=0x088c3800 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CDataDisplayPresCtrlBase20 {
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
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    int space[49];
};

struct CDataDisplayPresCtrlBase220 {
    virtual void slot3();
    virtual void base220Slot4();
    virtual void base220Slot5();
    virtual void base220Slot6();
    int space[26];
};

struct CDataDisplayPresCtrlBase328 {
    virtual void base328Slot2();
    int space[3];
};

struct CDataDisplayPresCtrlBase344 {
    virtual void base344Slot2();
    int space[3];
};

struct CDataDisplayPresCtrlBase360 {
    virtual void base360Slot2();
    int space[3];
};

struct CDataDisplayPresCtrlBase376 {
    virtual void base376Slot2();
    int space[3];
};

struct CDataDisplayPresCtrlBase392 {
    virtual void base392Slot2();
};

struct CDataDisplayPresCtrl : Primary<20>, CDataDisplayPresCtrlBase20, CDataDisplayPresCtrlBase220, CDataDisplayPresCtrlBase328, CDataDisplayPresCtrlBase344, CDataDisplayPresCtrlBase360, CDataDisplayPresCtrlBase376, CDataDisplayPresCtrlBase392 {
    void slot3() __asm__("FUN_088bc698");
    void slot11() __asm__("FUN_088c47a8");
    void slot12() __asm__("FUN_088c3890");
    void slot13() __asm__("FUN_088c2e34");
    void slot14() __asm__("FUN_088c2b98");
    void slot15() __asm__("FUN_088c292c");
    void slot16() __asm__("FUN_088c24a8");
    void slot17() __asm__("FUN_088c2284");
    void slot18() __asm__("FUN_088c2064");
    void slot19() __asm__("FUN_088c1e44");
    void slot20() __asm__("FUN_088c1b98");
    void slot21() __asm__("FUN_088c1430");
    void slot22() __asm__("FUN_088c1060");
    void slot23() __asm__("FUN_088c0ad8");
    void slot24() __asm__("FUN_088c07f8");
    void base220Slot4() __asm__("FUN_088bc7c8");
    void base220Slot5() __asm__("FUN_088c5ccc");
    void base220Slot6() __asm__("FUN_088c5c64");
    void base328Slot2() __asm__("FUN_088c5d94");
    void base344Slot2() __asm__("FUN_088c5f90");
    void base360Slot2() __asm__("FUN_088c378c");
    void base376Slot2() __asm__("FUN_088c3708");
    void base392Slot2() __asm__("FUN_088c3810");
};

void CDataDisplayPresCtrl::slot3()
{
}

void CDataDisplayPresCtrl::slot11()
{
}

void CDataDisplayPresCtrl::slot12()
{
}

void CDataDisplayPresCtrl::slot13()
{
}

void CDataDisplayPresCtrl::slot14()
{
}

void CDataDisplayPresCtrl::slot15()
{
}

void CDataDisplayPresCtrl::slot16()
{
}

void CDataDisplayPresCtrl::slot17()
{
}

void CDataDisplayPresCtrl::slot18()
{
}

void CDataDisplayPresCtrl::slot19()
{
}

void CDataDisplayPresCtrl::slot20()
{
}

void CDataDisplayPresCtrl::slot21()
{
}

void CDataDisplayPresCtrl::slot22()
{
}

void CDataDisplayPresCtrl::slot23()
{
}

void CDataDisplayPresCtrl::slot24()
{
}

void CDataDisplayPresCtrl::base220Slot4()
{
}

void CDataDisplayPresCtrl::base220Slot5()
{
}

void CDataDisplayPresCtrl::base220Slot6()
{
}

void CDataDisplayPresCtrl::base328Slot2()
{
}

void CDataDisplayPresCtrl::base344Slot2()
{
}

void CDataDisplayPresCtrl::base360Slot2()
{
}

void CDataDisplayPresCtrl::base376Slot2()
{
}

void CDataDisplayPresCtrl::base392Slot2()
{
}
