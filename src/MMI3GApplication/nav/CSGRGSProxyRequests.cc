/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct RGSValueA {
    RGSValueA &operator=(const RGSValueA &other) __asm__("FUN_080bbd40");
    char m_0[16];
};

struct CSGRGSRequestData {
    char m_0[16];
    int m_16;
    RGSValueA m_20;
};

struct CSGRGSRequest : public CHBRequestMessage {
    CSGRGSRequestData &data() { return m_data; }

    CSGRGSRequestData m_data;
};

class CSGRGSProxy : public CHBRequestProxy {
public:
    int requestUpdate(const void *owner, const int &value) __asm__("FUN_080d1b34");
    void sendRequest1(const int &value) __asm__("FUN_080d1aac");
    void setViewport(const int &value1, const RGSValueA &value2) __asm__("FUN_080d1ae4");
    void setVisible(const int &value) __asm__("FUN_080d1b8c");

private:
    CSGRGSRequest *createMessage(int kind) __asm__("FUN_080d19f0");
};

int CSGRGSProxy::requestUpdate(const void *owner, const int &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGRGSRequest *message = createMessage(3);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGRGSProxy::sendRequest1(const int &value)
{
    CSGRGSRequest *message = createMessage(1);
    message->data().m_16 = value;
    post(message);
}

void CSGRGSProxy::setViewport(const int &value1, const RGSValueA &value2)
{
    CSGRGSRequest *message = createMessage(2);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    post(message);
}

void CSGRGSProxy::setVisible(const int &value)
{
    CSGRGSRequest *message = createMessage(4);
    message->data().m_16 = value;
    post(message);
}
