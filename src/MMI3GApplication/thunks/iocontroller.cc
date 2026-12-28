/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn20_N25CIOControllerWorkerThread5slot3Ev=0x088d4908 _ZThn20_N25CIOControllerWorkerThread5slot5Ev=0x088d4e78 _ZThn148_N25CIOControllerWorkerThread12base148Slot2Ev=0x088d51f0 _ZThn20_N33CIOControllerNotificationConsumer5slot0Ev=0x088d54cc _ZThn20_N33CIOControllerNotificationConsumer5slot1Ev=0x088d550c _ZThn20_N33CIOControllerNotificationConsumer5slot2Ev=0x088d4d0c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CIOControllerWorkerThreadBase20 {
    virtual void slot3();
    virtual void slot5();
    int space[31];
};

struct CIOControllerWorkerThreadBase148 {
    virtual void base148Slot2();
};

struct CIOControllerWorkerThread : Primary<20>, CIOControllerWorkerThreadBase20, CIOControllerWorkerThreadBase148 {
    void slot3() __asm__("FUN_088d4914");
    void slot5() __asm__("FUN_088d4e84");
    void base148Slot2() __asm__("FUN_088d5200");
};

void CIOControllerWorkerThread::slot3()
{
}

void CIOControllerWorkerThread::slot5()
{
}

void CIOControllerWorkerThread::base148Slot2()
{
}

struct CIOControllerNotificationConsumerBase20 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CIOControllerNotificationConsumer : Primary<20>, CIOControllerNotificationConsumerBase20 {
    void slot0() __asm__("FUN_088d54d8");
    void slot1() __asm__("FUN_088d5518");
    void slot2() __asm__("FUN_088d4d18");
};

void CIOControllerNotificationConsumer::slot0()
{
}

void CIOControllerNotificationConsumer::slot1()
{
}

void CIOControllerNotificationConsumer::slot2()
{
}
