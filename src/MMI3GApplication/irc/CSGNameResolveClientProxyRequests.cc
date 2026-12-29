/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NameResolveClientValueA {
    NameResolveClientValueA &operator=(const NameResolveClientValueA &other) __asm__("FUN_08f7e658");
    char m_0[16];
};

struct CSGNameResolveClientRequestData {
    NameResolveClientValueA m_0;
};

struct CSGNameResolveClientRequest : public CHBRequestMessage {
    CSGNameResolveClientRequestData &data() { return m_data; }

    CSGNameResolveClientRequestData m_data;
};

class CSGNameResolveClientProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const NameResolveClientValueA &value) __asm__("FUN_08472928");

private:
    CSGNameResolveClientRequest *createMessage(int kind) __asm__("FUN_084728d8");
};

int CSGNameResolveClientProxy::request0(const void *owner, const NameResolveClientValueA &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGNameResolveClientRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
