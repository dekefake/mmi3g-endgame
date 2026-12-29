/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct TmcValueA {
    TmcValueA &operator=(const TmcValueA &other) __asm__("FUN_0810d90c");
    char m_0[16];
};

struct CSGTmcRequestData {
    TmcValueA m_0;
};

struct CSGTmcRequest : public CHBRequestMessage {
    CSGTmcRequestData &data() { return m_data; }

    CSGTmcRequestData m_data;
};

class CSGTmcProxy : public CHBRequestProxy {
public:
    int requestMessages(const void *owner, const TmcValueA &value) __asm__("FUN_08da4a74");

private:
    CSGTmcRequest *createMessage(int kind) __asm__("FUN_08da4970");
};

int CSGTmcProxy::requestMessages(const void *owner, const TmcValueA &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGTmcRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
