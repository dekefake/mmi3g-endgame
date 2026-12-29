/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTIMTunerRequestData {
    void set4(const char &value) { m_4 = value; }
    int m_0;
    char m_4;
    char m_5[11];
    int m_16;
};

struct CSPHTIMTunerRequest : public CHBRequestMessage {
    CSPHTIMTunerRequestData &data() { return m_data; }

    CSPHTIMTunerRequestData m_data;
};

class CSPHTIMTunerProxy : public CHBRequestProxy {
public:
    void sendPlayback(const int &value1, char value2) __asm__("FUN_091b8ea8");
    void sendReset(const int &value) __asm__("FUN_091b8f28");

private:
    CSPHTIMTunerRequest *createMessage(int kind) __asm__("FUN_091b8e58");
};

void CSPHTIMTunerProxy::sendPlayback(const int &value1, char value2)
{
    CSPHTIMTunerRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().set4(value2);
    post(message);
}

void CSPHTIMTunerProxy::sendReset(const int &value)
{
    CSPHTIMTunerRequest *message = createMessage(2);
    message->data().m_16 = value;
    post(message);
}
