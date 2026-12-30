/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGDisplayManagementRequestData {
    char m_0[40];
    int m_40;
};

struct CSGDisplayManagementRequest : public CHBRequestMessage {
    CSGDisplayManagementRequestData &data() { return m_data; }

    CSGDisplayManagementRequestData m_data;
};

class CSGDisplayManagementProxy : public CHBRequestProxy {
public:
    int request5(const void *owner, const int &value) __asm__("FUN_085f5644");

private:
    CSGDisplayManagementRequest *createMessage(int kind) __asm__("FUN_085f54d0");
};

int CSGDisplayManagementProxy::request5(const void *owner, const int &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSGDisplayManagementRequest *message = createMessage(5);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
