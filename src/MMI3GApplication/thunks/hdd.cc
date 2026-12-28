/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N10C_0954fbf45slot2Ev=0x0852eac8 _ZThn36_N10C_0954fbf411base36Slot2Ev=0x0852ed10 _ZThn52_N10C_0954fbf411base52Slot2Ev=0x0852eb80 _ZThn84_N10C_0954fbf411base84Slot2Ev=0x0852edb8 _ZThn100_N10C_0954fbf412base100Slot2Ev=0x0852ee24 _ZThn116_N10C_0954fbf412base116Slot2Ev=0x0852ee78 _ZThn132_N10C_0954fbf412base132Slot2Ev=0x0852ee4c _ZThn148_N10C_0954fbf412base148Slot2Ev=0x0852edf8 _ZThn20_N9CPDiagHdd5slot3Ev=0x085e3b68 _ZThn128_N9CPDiagHdd12base128Slot2Ev=0x085e3784 _ZThn160_N9CPDiagHdd12base160Slot2Ev=0x085e3658 _ZThn160_N9CPDiagHdd12base160Slot3Ev=0x085e3678 _ZThn172_N9CPDiagHdd5slot3Ev=0x085e3b58 _ZThn172_N9CPDiagHdd12base172Slot4Ev=0x085e41d4 _ZThn280_N9CPDiagHdd12base280Slot2Ev=0x085e4340 _ZThn296_N9CPDiagHdd5slot3Ev=0x085e3b48 _ZThn296_N9CPDiagHdd12base296Slot4Ev=0x085e3c20 _ZThn296_N9CPDiagHdd12base296Slot5Ev=0x085e3c40 _ZThn296_N9CPDiagHdd12base296Slot6Ev=0x085e3cd0 _ZThn296_N9CPDiagHdd12base296Slot7Ev=0x085e3b98 _ZThn404_N9CPDiagHdd12base404Slot2Ev=0x085e3a64 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_0954fbf4Base20 {
    virtual void slot2();
    int space[3];
};

struct C_0954fbf4Base36 {
    virtual void base36Slot2();
    int space[3];
};

struct C_0954fbf4Base52 {
    virtual void base52Slot2();
    int space[7];
};

struct C_0954fbf4Base84 {
    virtual void base84Slot2();
    int space[3];
};

struct C_0954fbf4Base100 {
    virtual void base100Slot2();
    int space[3];
};

struct C_0954fbf4Base116 {
    virtual void base116Slot2();
    int space[3];
};

struct C_0954fbf4Base132 {
    virtual void base132Slot2();
    int space[3];
};

struct C_0954fbf4Base148 {
    virtual void base148Slot2();
};

struct C_0954fbf4 : Primary<20>, C_0954fbf4Base20, C_0954fbf4Base36, C_0954fbf4Base52, C_0954fbf4Base84, C_0954fbf4Base100, C_0954fbf4Base116, C_0954fbf4Base132, C_0954fbf4Base148 {
    void slot2() __asm__("FUN_0852ead4");
    void base36Slot2() __asm__("FUN_0852ed1c");
    void base52Slot2() __asm__("FUN_0852eb8c");
    void base84Slot2() __asm__("FUN_0852edc4");
    void base100Slot2() __asm__("FUN_0852ee30");
    void base116Slot2() __asm__("FUN_0852ee84");
    void base132Slot2() __asm__("FUN_0852ee5c");
    void base148Slot2() __asm__("FUN_0852ee08");
};

void C_0954fbf4::slot2()
{
}

void C_0954fbf4::base36Slot2()
{
}

void C_0954fbf4::base52Slot2()
{
}

void C_0954fbf4::base84Slot2()
{
}

void C_0954fbf4::base100Slot2()
{
}

void C_0954fbf4::base116Slot2()
{
}

void C_0954fbf4::base132Slot2()
{
}

void C_0954fbf4::base148Slot2()
{
}

struct CPDiagHddBase20 {
    virtual void slot3();
    int space[26];
};

struct CPDiagHddBase128 {
    virtual void base128Slot2();
    int space[7];
};

struct CPDiagHddBase160 {
    virtual void base160Slot2();
    virtual void base160Slot3();
    int space[2];
};

struct CPDiagHddBase172 {
    virtual void slot3();
    virtual void base172Slot4();
    int space[26];
};

struct CPDiagHddBase280 {
    virtual void base280Slot2();
    int space[3];
};

struct CPDiagHddBase296 {
    virtual void slot3();
    virtual void base296Slot4();
    virtual void base296Slot5();
    virtual void base296Slot6();
    virtual void base296Slot7();
    int space[26];
};

struct CPDiagHddBase404 {
    virtual void base404Slot2();
};

struct CPDiagHdd : Primary<20>, CPDiagHddBase20, CPDiagHddBase128, CPDiagHddBase160, CPDiagHddBase172, CPDiagHddBase280, CPDiagHddBase296, CPDiagHddBase404 {
    void slot3() __asm__("FUN_085e3b74");
    void base128Slot2() __asm__("FUN_085e3790");
    void base160Slot2() __asm__("FUN_085e3668");
    void base160Slot3() __asm__("FUN_085e3688");
    void base172Slot4() __asm__("FUN_085e41e4");
    void base280Slot2() __asm__("FUN_085e4350");
    void base296Slot4() __asm__("FUN_085e3c30");
    void base296Slot5() __asm__("FUN_085e3c50");
    void base296Slot6() __asm__("FUN_085e3ce0");
    void base296Slot7() __asm__("FUN_085e3ba8");
    void base404Slot2() __asm__("FUN_085e3a74");
};

void CPDiagHdd::slot3()
{
}

void CPDiagHdd::base128Slot2()
{
}

void CPDiagHdd::base160Slot2()
{
}

void CPDiagHdd::base160Slot3()
{
}

void CPDiagHdd::base172Slot4()
{
}

void CPDiagHdd::base280Slot2()
{
}

void CPDiagHdd::base296Slot4()
{
}

void CPDiagHdd::base296Slot5()
{
}

void CPDiagHdd::base296Slot6()
{
}

void CPDiagHdd::base296Slot7()
{
}

void CPDiagHdd::base404Slot2()
{
}
