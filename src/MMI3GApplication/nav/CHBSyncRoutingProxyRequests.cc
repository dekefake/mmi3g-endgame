/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CHBSyncRoutingRequestData {
    CHBString m_0;
};

struct CHBSyncRoutingRequest : public CHBRequestMessage {
    CHBSyncRoutingRequestData &data() { return m_data; }

    CHBSyncRoutingRequestData m_data;
};

class CHBSyncRoutingProxy : public CHBRequestProxy {
public:
    int disconnect(const void *owner, const CHBString &value) __asm__("FUN_08de7d2c");

private:
    CHBSyncRoutingRequest *createMessage(int kind) __asm__("FUN_08de7c5c");
};

int CHBSyncRoutingProxy::disconnect(const void *owner, const CHBString &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBSyncRoutingRequest *message = createMessage(1);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
