/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPUSBSDCRequestData {
    CHBString m_0;
};

struct CSPUSBSDCRequest : public CHBRequestMessage {
    CSPUSBSDCRequestData &data() { return m_data; }

    CSPUSBSDCRequestData m_data;
};

class CSPUSBSDCProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const CHBString &value) __asm__("FUN_089bdd40");

private:
    CSPUSBSDCRequest *createMessage(int kind) __asm__("FUN_089bdcf0");
};

int CSPUSBSDCProxy::request0(const void *owner, const CHBString &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSPUSBSDCRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
