/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGBrowserListenerRequestData {
    char m_0[72];
    int m_72;
    int m_76;
    int m_80;
    char m_84[32];
    int m_116;
    int m_120;
};

struct CSGBrowserListenerRequest : public CHBRequestMessage {
    CSGBrowserListenerRequestData &data() { return m_data; }

    CSGBrowserListenerRequestData m_data;
};

class CSGBrowserListenerProxy : public CHBRequestProxy {
public:
    void sendRequest7(const int &value1, int value2) __asm__("FUN_08f6449c");
    void sendRequest1(const int &value1, int value2) __asm__("FUN_08f644dc");
    void sendRequest2(const int &value1, int value2) __asm__("FUN_08f6451c");
    void sendRequest9(const int &value1, int value2) __asm__("FUN_08f64650");
    void sendRequest4(const int &value1, int value2) __asm__("FUN_08f64690");
    void sendRequest3(const int &value1, int value2) __asm__("FUN_08f64778");
    void sendRequest25(int value1, int value2) __asm__("FUN_08f64858");

private:
    CSGBrowserListenerRequest *createMessage(int kind) __asm__("FUN_08f6401c");
};

void CSGBrowserListenerProxy::sendRequest7(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(7);
    message->data().m_72 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest1(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(1);
    message->data().m_80 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest2(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(2);
    message->data().m_80 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest9(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(9);
    message->data().m_120 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest4(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(4);
    message->data().m_80 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest3(const int &value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(3);
    message->data().m_80 = value1;
    message->data().m_76 = value2;
    post(message);
}

void CSGBrowserListenerProxy::sendRequest25(int value1, int value2)
{
    CSGBrowserListenerRequest *message = createMessage(25);
    message->data().m_116 = value1;
    message->data().m_76 = value2;
    post(message);
}
