/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CTTSNotificationConsumer=0x0971209c _ZN41CSGTextToSpeechDeviceNotificationListenerD2Ev=0x08fd30d4 _ZN24CTTSNotificationConsumerD1Ev=0x089abf40 _ZN24CTTSNotificationConsumerD0Ev=0x089abf7c _ZdlPv=0x0807e414 */

#pragma interface

class CTTSNotificationConsumer;

class CSGTextToSpeechDeviceNotificationListener {
public:
    virtual ~CSGTextToSpeechDeviceNotificationListener();

    int m_4[4];
};

class CSGTextToSpeechDeviceProxy {
public:
    void release() __asm__("FUN_08fd26f4");
    void unsubscribeAll(CTTSNotificationConsumer *proxyListener) __asm__("FUN_08fd2750");
};

class CTTSNotificationConsumer : public CSGTextToSpeechDeviceNotificationListener {
public:
    virtual ~CTTSNotificationConsumer();

private:
    CSGTextToSpeechDeviceProxy *m_20;
};

CTTSNotificationConsumer::~CTTSNotificationConsumer()
{
    m_20->unsubscribeAll(this);
    m_20->release();
}
