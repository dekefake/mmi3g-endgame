/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBIpcBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int);
    void sendKWPString(int) __asm__("FUN_08fa53a4");
};

class CHBJobIOCBase : public CHBIpcBase {
public:
    void sendRequestOurDeviceName() __asm__("FUN_08fa4318");
    void sendStartProgrammingSession() __asm__("FUN_08fa4358");
    void sendTransferExit() __asm__("FUN_08fa46e8");
    void sendCheckCRC() __asm__("FUN_08fa4728");
    void sendECUReset() __asm__("FUN_08fa47c8");
};

extern const CHBTraceInfo traceSendECUReset __asm__("d_09d77d94");
extern const CHBTraceInfo traceSendCheckCRC __asm__("d_09d77da0");
extern const CHBTraceInfo traceSendTransferExit __asm__("d_09d77dac");
extern const CHBTraceInfo traceSendRequestOurDeviceName __asm__("d_09d77ddc");
extern const CHBTraceInfo traceSendStartProgrammingSession __asm__("d_09d77e0c");

void CHBJobIOCBase::sendRequestOurDeviceName()
{
    CHBTrace trace(&traceSendRequestOurDeviceName);
    sendKWPString(8);
}

void CHBJobIOCBase::sendStartProgrammingSession()
{
    CHBTrace trace(&traceSendStartProgrammingSession);
    sendKWPString(0);
}

void CHBJobIOCBase::sendTransferExit()
{
    CHBTrace trace(&traceSendTransferExit);
    sendKWPString(1);
}

void CHBJobIOCBase::sendCheckCRC()
{
    CHBTrace trace(&traceSendCheckCRC);
    sendKWPString(2);
}

void CHBJobIOCBase::sendECUReset()
{
    CHBTrace trace(&traceSendECUReset);
    sendKWPString(4);
    v5(0);
}
