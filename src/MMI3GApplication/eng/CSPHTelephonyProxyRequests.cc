/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHTelephonyRequestData {
    void set60(const char &value) { m_60 = value; }
    CHBString m_0;
    int m_4;
    char m_8[8];
    int m_16;
    char m_20[4];
    int m_24;
    int m_28;
    char m_32[20];
    int m_52;
    int m_56;
    char m_60;
    char m_61[59];
    int m_120;
    int m_124;
};

struct CSPHTelephonyRequest : public CHBRequestMessage {
    CSPHTelephonyRequestData &data() { return m_data; }

    CSPHTelephonyRequestData m_data;
};

class CSPHTelephonyProxy : public CHBRequestProxy {
public:
    void sendSetPowerDownDelay(const int &value) __asm__("FUN_08731efc");
    void sendSetHandsFreeMode(const int &value) __asm__("FUN_08731c68");
    void sendSetMICMuteState(const int &value) __asm__("FUN_08731ca0");
    void sendCallWaiting(const int &value1, char value2) __asm__("FUN_08731f7c");
    void sendClir(const int &value) __asm__("FUN_08731fc0");
    int requestAcceptCall(const void *owner, const int &value) __asm__("FUN_08731bbc");
    int requestTelPower(const void *owner, const int &value) __asm__("FUN_08731ff8");
    int requestNetworkRegistration(const void *owner, const CHBString &value1, const int &value2) __asm__("FUN_087319f8");

private:
    CSPHTelephonyRequest *createMessage(int kind) __asm__("FUN_087319a4");
};

void CSPHTelephonyProxy::sendSetPowerDownDelay(const int &value)
{
    CSPHTelephonyRequest *message = createMessage(20);
    message->data().m_52 = value;
    post(message);
}

void CSPHTelephonyProxy::sendSetHandsFreeMode(const int &value)
{
    CSPHTelephonyRequest *message = createMessage(1);
    message->data().m_24 = value;
    post(message);
}

void CSPHTelephonyProxy::sendSetMICMuteState(const int &value)
{
    CSPHTelephonyRequest *message = createMessage(2);
    message->data().m_28 = value;
    post(message);
}

void CSPHTelephonyProxy::sendCallWaiting(const int &value1, char value2)
{
    CSPHTelephonyRequest *message = createMessage(16);
    message->data().m_56 = value1;
    message->data().set60(value2);
    post(message);
}

void CSPHTelephonyProxy::sendClir(const int &value)
{
    CSPHTelephonyRequest *message = createMessage(19);
    message->data().m_120 = value;
    post(message);
}

int CSPHTelephonyProxy::requestAcceptCall(const void *owner, const int &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHTelephonyRequest *message = createMessage(3);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHTelephonyProxy::requestTelPower(const void *owner, const int &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSPHTelephonyRequest *message = createMessage(14);
    message->data().m_124 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHTelephonyProxy::requestNetworkRegistration(const void *owner, const CHBString &value1, const int &value2)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHTelephonyRequest *message = createMessage(9);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
