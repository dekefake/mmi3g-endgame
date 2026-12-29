/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGTelephonyRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[7];
    int m_8;
    int m_12;
    CHBString m_16;
    char m_20[32];
    int m_52;
    int m_56;
    int m_60;
};

struct CSGTelephonyRequest : public CHBRequestMessage {
    CSGTelephonyRequestData &data() { return m_data; }

    CSGTelephonyRequestData m_data;
};

class CSGTelephonyProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const int &value) __asm__("FUN_0846fa3c");
    int request9(const void *owner, const int &value) __asm__("FUN_0846fc1c");
    int request17(const void *owner, const int &value1, const CHBString &value2) __asm__("FUN_0846fa94");
    void requestInstance(char value) __asm__("FUN_0846f9dc");
    void sendRequest7(const int &value) __asm__("FUN_0846fbac");
    void sendRequest8(const int &value) __asm__("FUN_0846fbe4");

private:
    CSGTelephonyRequest *createMessage(int kind) __asm__("FUN_0846f988");
};

int CSGTelephonyProxy::request0(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGTelephonyRequest *message = createMessage(0);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyProxy::request9(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSGTelephonyRequest *message = createMessage(9);
    message->data().m_60 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyProxy::request17(const void *owner, const int &value1, const CHBString &value2)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGTelephonyRequest *message = createMessage(17);
    message->data().m_12 = value1;
    message->data().m_16 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGTelephonyProxy::requestInstance(char value)
{
    CSGTelephonyRequest *message = createMessage(18);
    message->data().set0(value);
    post(message);
}

void CSGTelephonyProxy::sendRequest7(const int &value)
{
    CSGTelephonyRequest *message = createMessage(7);
    message->data().m_52 = value;
    post(message);
}

void CSGTelephonyProxy::sendRequest8(const int &value)
{
    CSGTelephonyRequest *message = createMessage(8);
    message->data().m_56 = value;
    post(message);
}
