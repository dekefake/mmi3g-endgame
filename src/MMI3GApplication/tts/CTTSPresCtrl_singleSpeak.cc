/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CTTSNotificationConsumer;

class CTTSDevice {
public:
    int playText(CTTSNotificationConsumer *consumer, const CHBString &domain, const CHBString &text) __asm__("FUN_08fd27b8");
};

class CTTSNotificationConsumer {
public:
    CTTSDevice *getDevice() __asm__("FUN_089a7420");

private:
    int m_0[24];
};

class CTTSPresCtrl {
public:
    void singleSpeak(const CHBString &domain, const CHBString &text) __asm__("FUN_089a7454");

private:
    int m_0[90];
    CTTSNotificationConsumer m_consumer;
    int m_isSpeaking;
};

void CTTSPresCtrl::singleSpeak(const CHBString &domain, const CHBString &text)
{
    m_isSpeaking = 1;
    m_consumer.getDevice()->playText(&m_consumer, domain, text);
}
