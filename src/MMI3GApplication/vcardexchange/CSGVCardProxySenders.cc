/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct VCardValueA {
    VCardValueA &operator=(const VCardValueA &other) __asm__("FUN_0832d5f8");
    char m_0[16];
};

struct CSGVCardRequestData {
    char m_0[4];
    VCardValueA m_4;
};

struct CSGVCardRequest : public CHBRequestMessage {
    CSGVCardRequestData &data() { return m_data; }

    CSGVCardRequestData m_data;
};

class CSGVCardProxy : public CHBRequestProxy {
public:
    int request2(const void *owner, const VCardValueA &value) __asm__("FUN_08fde50c");

private:
    CSGVCardRequest *createMessage(int kind) __asm__("FUN_08fde104");
};

int CSGVCardProxy::request2(const void *owner, const VCardValueA &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGVCardRequest *message = createMessage(2);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
