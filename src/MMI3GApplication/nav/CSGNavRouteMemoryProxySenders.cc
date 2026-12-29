/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NavRouteMemoryValueA {
    NavRouteMemoryValueA &operator=(const NavRouteMemoryValueA &other) __asm__("FUN_080d6bd4");
    char m_0[16];
};

struct NavRouteMemoryValueB {
    NavRouteMemoryValueB &operator=(const NavRouteMemoryValueB &other) __asm__("FUN_0817dc8c");
    char m_0[16];
};

struct CSGNavRouteMemoryRequestData {
    char m_0[188];
    NavRouteMemoryValueA m_188;
    NavRouteMemoryValueB m_204;
};

struct CSGNavRouteMemoryRequest : public CHBRequestMessage {
    CSGNavRouteMemoryRequestData &data() { return m_data; }

    CSGNavRouteMemoryRequestData m_data;
};

class CSGNavRouteMemoryProxy : public CHBRequestProxy {
public:
    int request18(const void *owner, const NavRouteMemoryValueA &value) __asm__("FUN_08dcca18");
    int requestRmPersistentRouteSet(const void *owner, const NavRouteMemoryValueB &value) __asm__("FUN_08dcd05c");

private:
    CSGNavRouteMemoryRequest *createMessage(int kind) __asm__("FUN_08dcc5f8");
};

int CSGNavRouteMemoryProxy::request18(const void *owner, const NavRouteMemoryValueA &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSGNavRouteMemoryRequest *message = createMessage(18);
    message->data().m_188 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavRouteMemoryProxy::requestRmPersistentRouteSet(const void *owner, const NavRouteMemoryValueB &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGNavRouteMemoryRequest *message = createMessage(19);
    message->data().m_204 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
