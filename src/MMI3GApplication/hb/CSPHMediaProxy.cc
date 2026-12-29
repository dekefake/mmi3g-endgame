/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHMediaRequestData {
    void set132(const int &value) { m_132 = value; }
    int m_0[33];
    int m_132;
    int m_136;
};

struct CSPHMediaRequest : public CHBRequestMessage {
    CSPHMediaRequestData &data() { return m_data; }

    CSPHMediaRequestData m_data;
};

class CSPHMediaProxy : public CHBRequestProxy {
public:
    void sendRequest25(int value) __asm__("FUN_09185adc");
    void sendRequest20(const int &value) __asm__("FUN_09185b54");

private:
    CSPHMediaRequest *createMessage(int kind) __asm__("FUN_09185548");
};

void CSPHMediaProxy::sendRequest25(int value)
{
    CSPHMediaRequest *message = createMessage(25);
    message->data().set132(value);
    post(message);
}

void CSPHMediaProxy::sendRequest20(const int &value)
{
    CSPHMediaRequest *message = createMessage(20);
    message->data().m_136 = value;
    post(message);
}
