/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0965a1c0 .LC1=0x0965a164 .LC2=0x0965a1e0 .LC3=0x0965a950 .LC4=0x0965a654 .LC5=0x0965a980 */
#include "CHBTrace.h"

#pragma interface

class BtObject10;
struct BtObject11;
struct BtObject12;
struct BtObject13;
struct BtObject14;
class BtObject15;
struct BtObject16;
struct BtObject2;
struct BtObject3;
struct BtObject4;
class BtObject5;
struct BtObject6;
struct BtObject7;
struct BtObject8;
struct BtObject9;
class CTelStub;
class CBthsHmiCtrl;
class CHBTimer;

class BtObject10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual int vf70(int, int);
};

struct BtObject11 {
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad20[3];
    CHBTimer *m_32;
};

struct BtObject12 {
    int m_pad0[5];
    unsigned char m_20;
};

struct BtObject13 {
    int m_pad0[3];
    int m_12;
};

struct BtObject14 {
    int m_pad0[8];
    BtObject15 *m_32;
};

class BtObject15 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual int vfac(int, int);
};

struct BtObject16 {
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad20[3];
    CHBTimer *m_32;
};

struct BtObject2 {
    int m_pad0[5];
    unsigned char m_20;
};

struct BtObject3 {
    int m_pad0[3];
    int m_12;
};

struct BtObject4 {
    int m_pad0[8];
    BtObject5 *m_32;
};

class BtObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual int vf44(int, int);
};

struct BtObject6 {
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad20[3];
    CHBTimer *m_32;
};

struct BtObject7 {
    int m_pad0[5];
    unsigned char m_20;
};

struct BtObject8 {
    int m_pad0[3];
    int m_12;
};

struct BtObject9 {
    int m_pad0[8];
    BtObject10 *m_32;
};

class CTelStub {
public:
    int doGetArg(int) __asm__("FUN_08824d9c");
    int telPower(int *) __asm__("FUN_08825050");

    int m_0;
};

class CBthsHmiCtrl {
public:
    int update(int) __asm__("FUN_0882593c");
    int update2(int, int) __asm__("FUN_08826e60");
    int update3(int) __asm__("FUN_08826f34");

    int m_pad0[41];
    CTelStub m_164;
    int m_pad168[27];
    char m_276[1128];
    char m_1404[4];
};

class CHBTimer {
public:
    void start(int, int) __asm__("FUN_08094afc");
};

extern const CHBTraceInfo traceOnSwitchOFF __asm__("d_09cfcc2c");
extern const CHBTraceInfo traceOnHangupCall __asm__("d_09cfced8");
extern const CHBTraceInfo traceOnMPYRelease __asm__("d_09cfce84");

int CBthsHmiCtrl::update(int value)
{
    BtObject2 *item;
    BtObject3 *item2;
    int value2;
    BtObject4 *item3;
    BtObject5 *item4;
    BtObject6 *item5;
    int value3;

    CHBTrace trace(&traceOnSwitchOFF);
    item = (BtObject2 *)m_276;
    trace.info("CBthsHmiCtrl Bths%d onSwitchOFF", item->m_20);
    item2 = (BtObject3 *)m_1404;
    value2 = item2->m_12;
    if (value2) {
        item3 = (BtObject4 *)m_276;
        item4 = item3->m_32;
        if (item4)
            item4->vf44(5, value);
        trace.info("CBthsHmiCtrl:  --------->   system busy");
        return 0;
    }
    item5 = (BtObject6 *)m_1404;
    item5->m_12 = value;
    trace.info("CBthsHmiCtrl:  --------->   request switch off phone");
    item5->m_16 = 11;
    item5->m_32->start(10000, 1);
    value3 = value2;
    m_164.telPower(&value3);
    return 1;
}

int CBthsHmiCtrl::update2(int value, int value2)
{
    BtObject7 *item;
    BtObject8 *item2;
    BtObject9 *item3;
    BtObject10 *item4;
    BtObject11 *item5;
    CHBTimer *item6;

    CHBTrace trace(&traceOnHangupCall);
    item = (BtObject7 *)m_276;
    trace.info("CBthsHmiCtrl Bths%d onHangupCall:  callID = %d", item->m_20, value);
    item2 = (BtObject8 *)m_1404;
    if (item2->m_12) {
        item3 = (BtObject9 *)m_276;
        item4 = item3->m_32;
        if (item4)
            item4->vf70(5, value2);
        trace.info("CBthsHmiCtrl: --------->  system busy");
        return 0;
    }
    item5 = (BtObject11 *)m_1404;
    item5->m_16 = 2;
    item6 = item5->m_32;
    item5->m_12 = value2;
    item6->start(10000, 1);
    m_164.doGetArg(value);
    return 1;
}

int CBthsHmiCtrl::update3(int value)
{
    BtObject12 *item;
    BtObject13 *item2;
    BtObject14 *item3;
    BtObject15 *item4;
    BtObject16 *item5;
    CHBTimer *item6;

    CHBTrace trace(&traceOnMPYRelease);
    item = (BtObject12 *)m_276;
    trace.info("CBthsHmiCtrl Bths%d onMPYRelease: ", item->m_20);
    item2 = (BtObject13 *)m_1404;
    if (item2->m_12) {
        item3 = (BtObject14 *)m_276;
        item4 = item3->m_32;
        if (item4)
            item4->vfac(5, value);
        trace.info("CBthsHmiCtrl: --------->  system busy");
        return 0;
    }
    item5 = (BtObject16 *)m_1404;
    item5->m_16 = 4;
    item6 = item5->m_32;
    item5->m_12 = value;
    item6->start(10000, 1);
    m_164.doGetArg(254);
    return 1;
}
