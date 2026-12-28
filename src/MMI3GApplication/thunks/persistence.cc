/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N20CPersistencePresCtrl5slot3Ev=0x088f17d0 _ZThn20_N20CPersistencePresCtrl5slot5Ev=0x088f2764 _ZThn20_N20CPersistencePresCtrl5slot6Ev=0x088f262c _ZThn20_N20CPersistencePresCtrl5slot7Ev=0x088f2454 _ZThn20_N20CPersistencePresCtrl5slot8Ev=0x088f231c _ZThn20_N20CPersistencePresCtrl5slot9Ev=0x088f2198 _ZThn20_N20CPersistencePresCtrl6slot10Ev=0x088f2060 _ZThn20_N20CPersistencePresCtrl6slot11Ev=0x088f1eb0 _ZThn20_N20CPersistencePresCtrl6slot12Ev=0x088f38b8 _ZThn20_N20CPersistencePresCtrl6slot13Ev=0x088f1d30 _ZThn20_N20CPersistencePresCtrl6slot14Ev=0x088f1ca4 _ZThn20_N20CPersistencePresCtrl6slot15Ev=0x088f1bf8 _ZThn20_N20CPersistencePresCtrl6slot16Ev=0x088f1b6c _ZThn20_N20CPersistencePresCtrl6slot17Ev=0x088f4c20 _ZThn20_N20CPersistencePresCtrl6slot18Ev=0x088f4f20 _ZThn20_N20CPersistencePresCtrl6slot19Ev=0x088f1800 _ZThn20_N20CPersistencePresCtrl6slot20Ev=0x088f1b20 _ZThn20_N20CPersistencePresCtrl6slot21Ev=0x088f1aec _ZThn136_N20CPersistencePresCtrl5slot3Ev=0x088f17c0 _ZThn136_N20CPersistencePresCtrl12base136Slot4Ev=0x088f2a64 _ZThn244_N20CPersistencePresCtrl12base244Slot2Ev=0x088f41dc _ZThn20_N32CPersistenceNotificationConsumer5slot0Ev=0x088f671c _ZThn20_N32CPersistenceNotificationConsumer5slot1Ev=0x088f6780 _ZThn20_N32CPersistenceNotificationConsumer5slot2Ev=0x088f3df0 _ZThn36_N32CPersistenceNotificationConsumer5slot0Ev=0x088f6710 _ZThn36_N32CPersistenceNotificationConsumer5slot1Ev=0x088f6774 _ZThn36_N32CPersistenceNotificationConsumer11base36Slot2Ev=0x088f2acc _ZThn20_N12CRACPresCtrl5slot0Ev=0x088f6e5c _ZThn20_N12CRACPresCtrl5slot1Ev=0x088f6de8 _ZThn20_N12CRACPresCtrl5slot2Ev=0x088f6be8 _ZThn20_N12CIRCPresCtrl5slot2Ev=0x088f9a18 _ZThn36_N12CIRCPresCtrl11base36Slot2Ev=0x088f7da0 _ZThn108_N10C_096b5a0c5slot5Ev=0x088fb830 _ZThn108_N10C_096b5a0c5slot6Ev=0x088fb934 _ZThn124_N10C_096b5a0c12base124Slot2Ev=0x088fb414 _ZThn124_N10C_096b5a0c12base124Slot3Ev=0x088fb430 _ZThn20_N18CSISAccessPresCtrl5slot4Ev=0x088fc90c _ZThn128_N18CSISAccessPresCtrl12base128Slot6Ev=0x088fcc20 _ZThn20_N29CEngineeringAccessPresCtrlDvd5slot2Ev=0x089272a0 _ZThn120_N29CEngineeringAccessPresCtrlDvd12base120Slot2Ev=0x08927da0 _ZThn136_N29CEngineeringAccessPresCtrlDvd12base136Slot2Ev=0x08927dbc _ZThn152_N29CEngineeringAccessPresCtrlDvd12base152Slot2Ev=0x08927ddc _ZThn168_N29CEngineeringAccessPresCtrlDvd12base168Slot2Ev=0x08927dfc _ZThn200_N29CEngineeringAccessPresCtrlDvd12base200Slot2Ev=0x08927f7c _ZThn216_N29CEngineeringAccessPresCtrlDvd12base216Slot2Ev=0x08927f9c _ZThn232_N29CEngineeringAccessPresCtrlDvd12base232Slot2Ev=0x08927fbc _ZThn248_N29CEngineeringAccessPresCtrlDvd12base248Slot2Ev=0x089280ac */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CPersistencePresCtrlBase20 {
    virtual void slot3();
    virtual void slot5();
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
    int space[28];
};

struct CPersistencePresCtrlBase136 {
    virtual void slot3();
    virtual void base136Slot4();
    int space[26];
};

struct CPersistencePresCtrlBase244 {
    virtual void base244Slot2();
};

struct CPersistencePresCtrl : Primary<20>, CPersistencePresCtrlBase20, CPersistencePresCtrlBase136, CPersistencePresCtrlBase244 {
    void slot3() __asm__("FUN_088f17dc");
    void slot5() __asm__("FUN_088f2770");
    void slot6() __asm__("FUN_088f2638");
    void slot7() __asm__("FUN_088f2460");
    void slot8() __asm__("FUN_088f2328");
    void slot9() __asm__("FUN_088f21a4");
    void slot10() __asm__("FUN_088f206c");
    void slot11() __asm__("FUN_088f1ebc");
    void slot12() __asm__("FUN_088f38c4");
    void slot13() __asm__("FUN_088f1d3c");
    void slot14() __asm__("FUN_088f1cb0");
    void slot15() __asm__("FUN_088f1c04");
    void slot16() __asm__("FUN_088f1b78");
    void slot17() __asm__("FUN_088f4c2c");
    void slot18() __asm__("FUN_088f4f2c");
    void slot19() __asm__("FUN_088f180c");
    void slot20() __asm__("FUN_088f1b2c");
    void slot21() __asm__("FUN_088f1af8");
    void base136Slot4() __asm__("FUN_088f2a74");
    void base244Slot2() __asm__("FUN_088f41ec");
};

void CPersistencePresCtrl::slot3()
{
}

void CPersistencePresCtrl::slot5()
{
}

void CPersistencePresCtrl::slot6()
{
}

void CPersistencePresCtrl::slot7()
{
}

void CPersistencePresCtrl::slot8()
{
}

void CPersistencePresCtrl::slot9()
{
}

void CPersistencePresCtrl::slot10()
{
}

void CPersistencePresCtrl::slot11()
{
}

void CPersistencePresCtrl::slot12()
{
}

void CPersistencePresCtrl::slot13()
{
}

void CPersistencePresCtrl::slot14()
{
}

void CPersistencePresCtrl::slot15()
{
}

void CPersistencePresCtrl::slot16()
{
}

void CPersistencePresCtrl::slot17()
{
}

void CPersistencePresCtrl::slot18()
{
}

void CPersistencePresCtrl::slot19()
{
}

void CPersistencePresCtrl::slot20()
{
}

void CPersistencePresCtrl::slot21()
{
}

void CPersistencePresCtrl::base136Slot4()
{
}

void CPersistencePresCtrl::base244Slot2()
{
}

struct CPersistenceNotificationConsumerBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    int space[3];
};

struct CPersistenceNotificationConsumerBase36 {
    virtual void slot0();
    virtual void slot1();
    virtual void base36Slot2();
};

struct CPersistenceNotificationConsumer : Primary<20>, CPersistenceNotificationConsumerBase20, CPersistenceNotificationConsumerBase36 {
    void slot0() __asm__("FUN_088f6728");
    void slot1() __asm__("FUN_088f678c");
    void slot2() __asm__("FUN_088f3dfc");
    void base36Slot2() __asm__("FUN_088f2ad8");
};

void CPersistenceNotificationConsumer::slot0()
{
}

void CPersistenceNotificationConsumer::slot1()
{
}

void CPersistenceNotificationConsumer::slot2()
{
}

void CPersistenceNotificationConsumer::base36Slot2()
{
}

struct CRACPresCtrlBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CRACPresCtrl : Primary<20>, CRACPresCtrlBase20 {
    void slot0() __asm__("FUN_088f6e68");
    void slot1() __asm__("FUN_088f6df4");
    void slot2() __asm__("FUN_088f6bf4");
};

void CRACPresCtrl::slot0()
{
}

void CRACPresCtrl::slot1()
{
}

void CRACPresCtrl::slot2()
{
}

struct CIRCPresCtrlBase20 {
    virtual void slot2();
    int space[3];
};

struct CIRCPresCtrlBase36 {
    virtual void base36Slot2();
};

struct CIRCPresCtrl : Primary<20>, CIRCPresCtrlBase20, CIRCPresCtrlBase36 {
    void slot2() __asm__("FUN_088f9a24");
    void base36Slot2() __asm__("FUN_088f7dac");
};

void CIRCPresCtrl::slot2()
{
}

void CIRCPresCtrl::base36Slot2()
{
}

struct C_096b5a0cBase108 {
    virtual void slot5();
    virtual void slot6();
    int space[3];
};

struct C_096b5a0cBase124 {
    virtual void base124Slot2();
    virtual void base124Slot3();
};

struct C_096b5a0c : Primary<108>, C_096b5a0cBase108, C_096b5a0cBase124 {
    void slot5() __asm__("FUN_088fb83c");
    void slot6() __asm__("FUN_088fb940");
    void base124Slot2() __asm__("FUN_088fb420");
    void base124Slot3() __asm__("FUN_088fb43c");
};

void C_096b5a0c::slot5()
{
}

void C_096b5a0c::slot6()
{
}

void C_096b5a0c::base124Slot2()
{
}

void C_096b5a0c::base124Slot3()
{
}

struct CSISAccessPresCtrlBase20 {
    virtual void slot4();
    int space[26];
};

struct CSISAccessPresCtrlBase128 {
    virtual void base128Slot6();
};

struct CSISAccessPresCtrl : Primary<20>, CSISAccessPresCtrlBase20, CSISAccessPresCtrlBase128 {
    void slot4() __asm__("FUN_088fc918");
    void base128Slot6() __asm__("FUN_088fcc2c");
};

void CSISAccessPresCtrl::slot4()
{
}

void CSISAccessPresCtrl::base128Slot6()
{
}

struct CEngineeringAccessPresCtrlDvdBase20 {
    virtual void slot2();
    int space[24];
};

struct CEngineeringAccessPresCtrlDvdBase120 {
    virtual void base120Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase136 {
    virtual void base136Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase152 {
    virtual void base152Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase168 {
    virtual void base168Slot2();
    int space[7];
};

struct CEngineeringAccessPresCtrlDvdBase200 {
    virtual void base200Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase216 {
    virtual void base216Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase232 {
    virtual void base232Slot2();
    int space[3];
};

struct CEngineeringAccessPresCtrlDvdBase248 {
    virtual void base248Slot2();
};

struct CEngineeringAccessPresCtrlDvd : Primary<20>, CEngineeringAccessPresCtrlDvdBase20, CEngineeringAccessPresCtrlDvdBase120, CEngineeringAccessPresCtrlDvdBase136, CEngineeringAccessPresCtrlDvdBase152, CEngineeringAccessPresCtrlDvdBase168, CEngineeringAccessPresCtrlDvdBase200, CEngineeringAccessPresCtrlDvdBase216, CEngineeringAccessPresCtrlDvdBase232, CEngineeringAccessPresCtrlDvdBase248 {
    void slot2() __asm__("FUN_089272ac");
    void base120Slot2() __asm__("FUN_08927dac");
    void base136Slot2() __asm__("FUN_08927dcc");
    void base152Slot2() __asm__("FUN_08927dec");
    void base168Slot2() __asm__("FUN_08927e0c");
    void base200Slot2() __asm__("FUN_08927f8c");
    void base216Slot2() __asm__("FUN_08927fac");
    void base232Slot2() __asm__("FUN_08927fcc");
    void base248Slot2() __asm__("FUN_089280bc");
};

void CEngineeringAccessPresCtrlDvd::slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base120Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base136Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base152Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base168Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base200Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base216Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base232Slot2()
{
}

void CEngineeringAccessPresCtrlDvd::base248Slot2()
{
}
