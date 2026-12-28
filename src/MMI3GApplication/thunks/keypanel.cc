/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N16CKeyPanelDevCtrl5slot3Ev=0x085fabb8 _ZThn20_N16CKeyPanelDevCtrl5slot6Ev=0x085fb250 _ZThn160_N16CKeyPanelDevCtrl12base160Slot2Ev=0x085fabe8 _ZThn176_N16CKeyPanelDevCtrl12base176Slot2Ev=0x085fac34 _ZThn20_N29CKeyPanelNotificationConsumer5slot0Ev=0x085fbf34 _ZThn20_N29CKeyPanelNotificationConsumer5slot1Ev=0x085fbf74 _ZThn20_N29CKeyPanelNotificationConsumer5slot2Ev=0x085fb2d8 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CKeyPanelDevCtrlBase20 {
    virtual void slot3();
    virtual void slot6();
    int space[34];
};

struct CKeyPanelDevCtrlBase160 {
    virtual void base160Slot2();
    int space[3];
};

struct CKeyPanelDevCtrlBase176 {
    virtual void base176Slot2();
};

struct CKeyPanelDevCtrl : Primary<20>, CKeyPanelDevCtrlBase20, CKeyPanelDevCtrlBase160, CKeyPanelDevCtrlBase176 {
    void slot3() __asm__("FUN_085fabc4");
    void slot6() __asm__("FUN_085fb25c");
    void base160Slot2() __asm__("FUN_085fabf8");
    void base176Slot2() __asm__("FUN_085fac44");
};

void CKeyPanelDevCtrl::slot3()
{
}

void CKeyPanelDevCtrl::slot6()
{
}

void CKeyPanelDevCtrl::base160Slot2()
{
}

void CKeyPanelDevCtrl::base176Slot2()
{
}

struct CKeyPanelNotificationConsumerBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CKeyPanelNotificationConsumer : Primary<20>, CKeyPanelNotificationConsumerBase20 {
    void slot0() __asm__("FUN_085fbf40");
    void slot1() __asm__("FUN_085fbf80");
    void slot2() __asm__("FUN_085fb2e4");
};

void CKeyPanelNotificationConsumer::slot0()
{
}

void CKeyPanelNotificationConsumer::slot1()
{
}

void CKeyPanelNotificationConsumer::slot2()
{
}
