/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN24CTTSNotificationConsumerC1EP12CTTSPresCtrl=0x089abea0 _ZN28CTTSNotificationConsumerBaseC2Ev=0x08fd30b0 _ZTV24CTTSNotificationConsumer=0x0971209c */
#include "CHBTrace.h"

#pragma interface

class CTTSPresCtrl;

class CTTSNotificationConsumerBase {
public:
    CTTSNotificationConsumerBase();
    virtual void v0();

    int m_pad[3];
};

class CTTSNotificationConsumer : public CTTSNotificationConsumerBase {
public:
    CTTSNotificationConsumer(CTTSPresCtrl *ttsPresCtrl);

    CTTSPresCtrl *m_ttsPresCtrl;
    int m_value;
};

extern const CHBTraceInfo traceCSGTextToSpeechNotificationConsumerImpl __asm__("d_09d07f2c");
extern const char sTTSDevice[] __asm__("s_097120b0");
extern const char sCSGTextToSpeechNotificationConsumerImplCpp[] __asm__("s_097120bc");
extern const char sTTSERRORCannotCreateTTSProxy[] __asm__("s_097120e8");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int handle(const char *) __asm__("FUN_08fd26c8");
void handle2(int, int, CTTSNotificationConsumer *) __asm__("FUN_08fd273c");

CTTSNotificationConsumer::CTTSNotificationConsumer(CTTSPresCtrl *ttsPresCtrl)
{
    m_ttsPresCtrl = ttsPresCtrl;
    m_value = handle(sTTSDevice);
    CHBTrace trace(&traceCSGTextToSpeechNotificationConsumerImpl);
    int value = m_value;
    if (value) {
        handle2(value, 0xC0000000, this);
        handle2(m_value, 0xC0000001, this);
    } else {
        hbAssertFailed(57, sCSGTextToSpeechNotificationConsumerImplCpp);
        trace.error(sTTSERRORCannotCreateTTSProxy);
    }
}
