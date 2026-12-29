/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHBtPresCtrlRequestData {
    char m_0[16];
    int m_16;
};

struct CSPHBtPresCtrlRequest : public CHBRequestMessage {
    CSPHBtPresCtrlRequestData &data() { return m_data; }

    CSPHBtPresCtrlRequestData m_data;
};

class CSPHBtPresCtrlProxy : public CHBRequestProxy {
public:
    int request7(const void *owner, const int &value) __asm__("FUN_09139ab0");

private:
    CSPHBtPresCtrlRequest *createMessage(int kind) __asm__("FUN_09139858");
};

int CSPHBtPresCtrlProxy::request7(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHBtPresCtrlRequest *message = createMessage(7);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
