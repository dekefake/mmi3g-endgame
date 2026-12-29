/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHBthsHmiCtrlRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
};

struct CSPHBthsHmiCtrlRequest : public CHBRequestMessage {
    CSPHBthsHmiCtrlRequestData &data() { return m_data; }

    CSPHBthsHmiCtrlRequestData m_data;
};

class CSPHBthsHmiCtrlProxy : public CHBRequestProxy {
public:
    void setInstance(char value) __asm__("FUN_091407a0");

private:
    CSPHBthsHmiCtrlRequest *createMessage(int kind) __asm__("FUN_09140750");
};

void CSPHBthsHmiCtrlProxy::setInstance(char value)
{
    CSPHBthsHmiCtrlRequest *message = createMessage(0);
    message->data().set0(value);
    post(message);
}
