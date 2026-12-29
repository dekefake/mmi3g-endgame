/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGMmeExploreRequestData {
    char m_0[16];
    int m_16;
};

struct CSGMmeExploreRequest : public CHBRequestMessage {
    CSGMmeExploreRequestData &data() { return m_data; }

    CSGMmeExploreRequestData m_data;
};

class CSGMmeExploreProxy : public CHBRequestProxy {
public:
    int closeSession(const void *owner, const int &value) __asm__("FUN_084542ac");

private:
    CSGMmeExploreRequest *createMessage(int kind) __asm__("FUN_084541dc");
};

int CSGMmeExploreProxy::closeSession(const void *owner, const int &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGMmeExploreRequest *message = createMessage(1);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
