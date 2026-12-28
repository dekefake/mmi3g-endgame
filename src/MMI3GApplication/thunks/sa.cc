/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn4_N15CSPHMapViewerSA5slot0Ev=0x09059db0 _ZThn4_N15CSPHMapViewerSA5slot1Ev=0x09059e34 _ZThn148_N15CSPHMapViewerSA5slot0Ev=0x09059da0 _ZThn148_N15CSPHMapViewerSA5slot1Ev=0x09059e24 _ZThn148_N15CSPHMapViewerSA12base148Slot2Ev=0x09055720 _ZThn164_N15CSPHMapViewerSA5slot0Ev=0x09059d90 _ZThn164_N15CSPHMapViewerSA5slot1Ev=0x09059e14 _ZThn164_N15CSPHMapViewerSA12base164Slot2Ev=0x09055af4 _ZThn4_N9CSPHTmcSA5slot0Ev=0x0905c904 _ZThn4_N9CSPHTmcSA5slot1Ev=0x0905c988 _ZThn148_N9CSPHTmcSA5slot0Ev=0x0905c8f4 _ZThn148_N9CSPHTmcSA5slot1Ev=0x0905c978 _ZThn148_N9CSPHTmcSA12base148Slot2Ev=0x0905aa04 _ZThn164_N9CSPHTmcSA5slot0Ev=0x0905c8e4 _ZThn164_N9CSPHTmcSA5slot1Ev=0x0905c968 _ZThn164_N9CSPHTmcSA12base164Slot2Ev=0x0905add8 _ZThn4_N16CSPHTmcOnRouteSA5slot0Ev=0x0905df10 _ZThn4_N16CSPHTmcOnRouteSA5slot1Ev=0x0905df94 _ZThn148_N16CSPHTmcOnRouteSA5slot0Ev=0x0905df00 _ZThn148_N16CSPHTmcOnRouteSA5slot1Ev=0x0905df84 _ZThn148_N16CSPHTmcOnRouteSA12base148Slot2Ev=0x0905d0a0 _ZThn164_N16CSPHTmcOnRouteSA5slot0Ev=0x0905def0 _ZThn164_N16CSPHTmcOnRouteSA5slot1Ev=0x0905df74 _ZThn164_N16CSPHTmcOnRouteSA12base164Slot2Ev=0x0905d474 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CSPHMapViewerSABase4 {
    virtual void slot0();
    virtual void slot1();
    int space[35];
};

struct CSPHMapViewerSABase148 {
    virtual void slot0();
    virtual void slot1();
    virtual void base148Slot2();
    int space[3];
};

struct CSPHMapViewerSABase164 {
    virtual void slot0();
    virtual void slot1();
    virtual void base164Slot2();
};

struct CSPHMapViewerSA : Primary<4>, CSPHMapViewerSABase4, CSPHMapViewerSABase148, CSPHMapViewerSABase164 {
    void slot0() __asm__("FUN_09059dbc");
    void slot1() __asm__("FUN_09059e40");
    void base148Slot2() __asm__("FUN_09055730");
    void base164Slot2() __asm__("FUN_09055b04");
};

void CSPHMapViewerSA::slot0()
{
}

void CSPHMapViewerSA::slot1()
{
}

void CSPHMapViewerSA::base148Slot2()
{
}

void CSPHMapViewerSA::base164Slot2()
{
}

struct CSPHTmcSABase4 {
    virtual void slot0();
    virtual void slot1();
    int space[35];
};

struct CSPHTmcSABase148 {
    virtual void slot0();
    virtual void slot1();
    virtual void base148Slot2();
    int space[3];
};

struct CSPHTmcSABase164 {
    virtual void slot0();
    virtual void slot1();
    virtual void base164Slot2();
};

struct CSPHTmcSA : Primary<4>, CSPHTmcSABase4, CSPHTmcSABase148, CSPHTmcSABase164 {
    void slot0() __asm__("FUN_0905c910");
    void slot1() __asm__("FUN_0905c994");
    void base148Slot2() __asm__("FUN_0905aa14");
    void base164Slot2() __asm__("FUN_0905ade8");
};

void CSPHTmcSA::slot0()
{
}

void CSPHTmcSA::slot1()
{
}

void CSPHTmcSA::base148Slot2()
{
}

void CSPHTmcSA::base164Slot2()
{
}

struct CSPHTmcOnRouteSABase4 {
    virtual void slot0();
    virtual void slot1();
    int space[35];
};

struct CSPHTmcOnRouteSABase148 {
    virtual void slot0();
    virtual void slot1();
    virtual void base148Slot2();
    int space[3];
};

struct CSPHTmcOnRouteSABase164 {
    virtual void slot0();
    virtual void slot1();
    virtual void base164Slot2();
};

struct CSPHTmcOnRouteSA : Primary<4>, CSPHTmcOnRouteSABase4, CSPHTmcOnRouteSABase148, CSPHTmcOnRouteSABase164 {
    void slot0() __asm__("FUN_0905df1c");
    void slot1() __asm__("FUN_0905dfa0");
    void base148Slot2() __asm__("FUN_0905d0b0");
    void base164Slot2() __asm__("FUN_0905d484");
};

void CSPHTmcOnRouteSA::slot0()
{
}

void CSPHTmcOnRouteSA::slot1()
{
}

void CSPHTmcOnRouteSA::base148Slot2()
{
}

void CSPHTmcOnRouteSA::base164Slot2()
{
}
