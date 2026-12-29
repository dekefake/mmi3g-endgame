/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPSwdlDevCtrlRequestData {
    char m_0[32];
    int m_32;
};

struct CSPSwdlDevCtrlRequest : public CHBRequestMessage {
    CSPSwdlDevCtrlRequestData &data() { return m_data; }

    CSPSwdlDevCtrlRequestData m_data;
};

class CSPSwdlDevCtrlProxy : public CHBRequestProxy {
public:
    int request18(const void *owner, const int &value) __asm__("FUN_086c32ac");
    int requestDeviceVersions(const void *owner, const int &value) __asm__("FUN_086c3304");

private:
    CSPSwdlDevCtrlRequest *createMessage(int kind) __asm__("FUN_086c2d6c");
};

int CSPSwdlDevCtrlProxy::request18(const void *owner, const int &value)
{
    attach(0x8000000a, ++m_sequence, owner);
    CSPSwdlDevCtrlRequest *message = createMessage(18);
    message->data().m_32 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPSwdlDevCtrlProxy::requestDeviceVersions(const void *owner, const int &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSPSwdlDevCtrlRequest *message = createMessage(19);
    message->data().m_32 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
