/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn16_N13CGDTCPDSPComm5slot0Ev=0x08440b30 _ZThn16_N13CGDTCPDSPComm5slot1Ev=0x08440c08 _ZThn28_N13CGDTCPDSPComm5slot0Ev=0x08440b24 _ZThn28_N13CGDTCPDSPComm5slot1Ev=0x08440bfc _ZThn28_N13CGDTCPDSPComm11base28Slot2Ev=0x0844163c _ZThn28_N13CGDTCPDSPComm11base28Slot5Ev=0x084416e0 _ZThn32_N13CGDTCPDSPComm5slot0Ev=0x08440b18 _ZThn32_N13CGDTCPDSPComm5slot1Ev=0x08440bf0 _ZThn32_N13CGDTCPDSPComm11base32Slot4Ev=0x08441398 _ZThn32_N13CGDTCPDSPComm11base32Slot6Ev=0x08440cb8 _ZThn32_N13CGDTCPDSPComm11base32Slot7Ev=0x08441470 _ZThn48_N13CGDTCPDSPComm5slot0Ev=0x08440b0c _ZThn48_N13CGDTCPDSPComm5slot1Ev=0x08440be4 _ZThn60_N13CGDTCPDSPComm5slot0Ev=0x08440b00 _ZThn60_N13CGDTCPDSPComm5slot1Ev=0x08440bd8 _ZThn60_N13CGDTCPDSPComm11base60Slot5Ev=0x08441754 _ZThn60_N13CGDTCPDSPComm11base60Slot6Ev=0x08441774 _ZThn16_N21CGDSPSinkDTCPExchange5slot2Ev=0x08fe6734 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CGDTCPDSPCommBase16 {
    virtual void slot0();
    virtual void slot1();
    int space[2];
};

struct CGDTCPDSPCommBase28 {
    virtual void slot0();
    virtual void slot1();
    virtual void base28Slot2();
    virtual void base28Slot5();
};

struct CGDTCPDSPCommBase32 {
    virtual void slot0();
    virtual void slot1();
    virtual void base32Slot4();
    virtual void base32Slot6();
    virtual void base32Slot7();
    int space[3];
};

struct CGDTCPDSPCommBase48 {
    virtual void slot0();
    virtual void slot1();
    int space[2];
};

struct CGDTCPDSPCommBase60 {
    virtual void slot0();
    virtual void slot1();
    virtual void base60Slot5();
    virtual void base60Slot6();
};

struct CGDTCPDSPComm : Primary<16>, CGDTCPDSPCommBase16, CGDTCPDSPCommBase28, CGDTCPDSPCommBase32, CGDTCPDSPCommBase48, CGDTCPDSPCommBase60 {
    void slot0() __asm__("FUN_08440b3c");
    void slot1() __asm__("FUN_08440c14");
    void base28Slot2() __asm__("FUN_08441648");
    void base28Slot5() __asm__("FUN_084416ec");
    void base32Slot4() __asm__("FUN_084413a4");
    void base32Slot6() __asm__("FUN_08440cc4");
    void base32Slot7() __asm__("FUN_0844147c");
    void base60Slot5() __asm__("FUN_08441760");
    void base60Slot6() __asm__("FUN_08441780");
};

void CGDTCPDSPComm::slot0()
{
}

void CGDTCPDSPComm::slot1()
{
}

void CGDTCPDSPComm::base28Slot2()
{
}

void CGDTCPDSPComm::base28Slot5()
{
}

void CGDTCPDSPComm::base32Slot4()
{
}

void CGDTCPDSPComm::base32Slot6()
{
}

void CGDTCPDSPComm::base32Slot7()
{
}

void CGDTCPDSPComm::base60Slot5()
{
}

void CGDTCPDSPComm::base60Slot6()
{
}

struct CGDSPSinkDTCPExchangeBase16 {
    virtual void slot2();
};

struct CGDSPSinkDTCPExchange : Primary<16>, CGDSPSinkDTCPExchangeBase16 {
    void slot2() __asm__("FUN_08fe6740");
};

void CGDSPSinkDTCPExchange::slot2()
{
}
