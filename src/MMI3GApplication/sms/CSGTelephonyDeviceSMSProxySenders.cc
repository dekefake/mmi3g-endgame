/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct TelephonyDeviceSMSValueA {
    TelephonyDeviceSMSValueA &operator=(const TelephonyDeviceSMSValueA &other) __asm__("FUN_084d11dc");
    char m_0[16];
};

struct CSGTelephonyDeviceSMSRequestData {
    char m_0[4];
    TelephonyDeviceSMSValueA m_4;
};

struct CSGTelephonyDeviceSMSRequest : public CHBRequestMessage {
    CSGTelephonyDeviceSMSRequestData &data() { return m_data; }

    CSGTelephonyDeviceSMSRequestData m_data;
};

class CSGTelephonyDeviceSMSProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe036c");
    int request0(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe03d0");
    int request5(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe0434");

private:
    CSGTelephonyDeviceSMSRequest *createMessage(int kind) __asm__("FUN_08fdfd98");
};

int CSGTelephonyDeviceSMSProxy::request6(const void *owner, const TelephonyDeviceSMSValueA &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSGTelephonyDeviceSMSRequest *message = createMessage(6);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyDeviceSMSProxy::request0(const void *owner, const TelephonyDeviceSMSValueA &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGTelephonyDeviceSMSRequest *message = createMessage(0);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyDeviceSMSProxy::request5(const void *owner, const TelephonyDeviceSMSValueA &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGTelephonyDeviceSMSRequest *message = createMessage(5);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
