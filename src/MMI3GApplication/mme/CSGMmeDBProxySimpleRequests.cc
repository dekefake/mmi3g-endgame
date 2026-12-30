/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGMmeDBRequestData {
    char m_0[16];
    int m_16;
};

struct CSGMmeDBRequest : public CHBRequestMessage {
    CSGMmeDBRequestData &data() { return m_data; }

    CSGMmeDBRequestData m_data;
};

class CSGMmeDBProxy : public CHBRequestProxy {
public:
    int request2(const void *owner, const int &value) __asm__("FUN_084560d8");

private:
    CSGMmeDBRequest *createMessage(int kind) __asm__("FUN_08455fd8");
};

int CSGMmeDBProxy::request2(const void *owner, const int &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGMmeDBRequest *message = createMessage(2);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
