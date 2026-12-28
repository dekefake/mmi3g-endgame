/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn108_N10C_093cb1585slot3Ev=0x086f9904 _ZThn108_N10C_093cb1585slot4Ev=0x086f9d38 _ZThn108_N10C_093cb1585slot5Ev=0x086f9ca4 _ZThn44_N16CSwdlFlashWorker5slot0Ev=0x086eb63c _ZThn4_N18CDSIServiceAdapter5slot0Ev=0x086fdbbc _ZThn4_N18CDSIServiceAdapter5slot1Ev=0x086fdaf4 _ZThn4_N18CDSIServiceAdapter5slot2Ev=0x086fd2cc _ZThn4_N8HBSocket5slot0Ev=0x0870319c _ZThn4_N8HBSocket5slot1Ev=0x087031cc _ZThn4_N8HBSocket5slot2Ev=0x08703334 _ZThn4_N8HBSocket5slot3Ev=0x08703350 _ZThn4_N11CDSIShellSA5slot0Ev=0x08705244 _ZThn4_N11CDSIShellSA5slot1Ev=0x087052c8 _ZThn148_N11CDSIShellSA5slot0Ev=0x08705234 _ZThn148_N11CDSIShellSA12base148Slot2Ev=0x08704388 _ZThn164_N11CDSIShellSA5slot0Ev=0x08705224 _ZThn164_N11CDSIShellSA12base164Slot2Ev=0x0870475c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct C_093cb158Base108 {
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
};

struct C_093cb158 : Primary<108>, C_093cb158Base108 {
    void slot3() __asm__("FUN_086f9910");
    void slot4() __asm__("FUN_086f9d44");
    void slot5() __asm__("FUN_086f9cb0");
};

void C_093cb158::slot3()
{
}

void C_093cb158::slot4()
{
}

void C_093cb158::slot5()
{
}

struct CSwdlFlashWorkerBase44 {
    virtual void slot0();
};

struct CSwdlFlashWorker : Primary<44>, CSwdlFlashWorkerBase44 {
    void slot0() __asm__("FUN_086eb648");
};

void CSwdlFlashWorker::slot0()
{
}

struct CDSIServiceAdapterBase4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CDSIServiceAdapter : Primary<4>, CDSIServiceAdapterBase4 {
    void slot0() __asm__("FUN_086fdbc8");
    void slot1() __asm__("FUN_086fdb00");
    void slot2() __asm__("FUN_086fd2d8");
};

void CDSIServiceAdapter::slot0()
{
}

void CDSIServiceAdapter::slot1()
{
}

void CDSIServiceAdapter::slot2()
{
}

struct HBSocketBase4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

struct HBSocket : Primary<4>, HBSocketBase4 {
    void slot0() __asm__("FUN_087031a8");
    void slot1() __asm__("FUN_087031d8");
    void slot2() __asm__("FUN_08703340");
    void slot3() __asm__("FUN_0870335c");
};

void HBSocket::slot0()
{
}

void HBSocket::slot1()
{
}

void HBSocket::slot2()
{
}

void HBSocket::slot3()
{
}

struct CDSIShellSABase4 {
    virtual void slot0();
    virtual void slot1();
    int space[35];
};

struct CDSIShellSABase148 {
    virtual void slot0();
    virtual void base148Slot2();
    int space[3];
};

struct CDSIShellSABase164 {
    virtual void slot0();
    virtual void base164Slot2();
};

struct CDSIShellSA : Primary<4>, CDSIShellSABase4, CDSIShellSABase148, CDSIShellSABase164 {
    void slot0() __asm__("FUN_08705250");
    void slot1() __asm__("FUN_087052d4");
    void base148Slot2() __asm__("FUN_08704398");
    void base164Slot2() __asm__("FUN_0870476c");
};

void CDSIShellSA::slot0()
{
}

void CDSIShellSA::slot1()
{
}

void CDSIShellSA::base148Slot2()
{
}

void CDSIShellSA::base164Slot2()
{
}
