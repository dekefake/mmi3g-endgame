/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct VCardValueA {
    VCardValueA &operator=(const VCardValueA &other) __asm__("FUN_0832d5f8");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPVCardRequestData {
    VCardValueA m_0;
    CHBString m_16;
};

struct CSPVCardRequest : public CHBRequestMessage {
    CSPVCardRequestData &data() { return m_data; }

    CSPVCardRequestData m_data;
};

class CSPVCardProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const VCardValueA &value1, const CHBString &value2) __asm__("FUN_091c869c");

private:
    CSPVCardRequest *createMessage(int kind) __asm__("FUN_091c8324");
};

int CSPVCardProxy::request0(const void *owner, const VCardValueA &value1, const CHBString &value2)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPVCardRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_16 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
