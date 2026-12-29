/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHSMSRequestData {
    char m_0[24];
    CHBString m_24;
    char m_28[4];
    int m_32;
    int m_36;
};

struct CSPHSMSRequest : public CHBRequestMessage {
    CSPHSMSRequestData &data() { return m_data; }

    CSPHSMSRequestData m_data;
};

class CSPHSMSProxy : public CHBRequestProxy {
public:
    int requestSetCenterNumber(const void *owner, const CHBString &value) __asm__("FUN_091a8454");
    int requestSetDeliveryReport(const void *owner, const int &value) __asm__("FUN_091a8510");
    int requestSetStoreSMOnSend(const void *owner, const int &value) __asm__("FUN_091a8568");

private:
    CSPHSMSRequest *createMessage(int kind) __asm__("FUN_091a81a8");
};

int CSPHSMSProxy::requestSetCenterNumber(const void *owner, const CHBString &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHSMSRequest *message = createMessage(6);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHSMSProxy::requestSetDeliveryReport(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHSMSRequest *message = createMessage(8);
    message->data().m_32 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHSMSProxy::requestSetStoreSMOnSend(const void *owner, const int &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CSPHSMSRequest *message = createMessage(9);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
