/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDisplayManagementRequestData {
    char m_0[40];
    int m_40;
};

struct CSPHDisplayManagementRequest : public CHBRequestMessage {
    CSPHDisplayManagementRequestData &data() { return m_data; }

    CSPHDisplayManagementRequestData m_data;
};

class CSPHDisplayManagementProxy : public CHBRequestProxy {
public:
    int requestGetExtents(const void *owner, const int &value) __asm__("FUN_0917b5fc");
    int requestGetBrightness(const void *owner, const int &value) __asm__("FUN_0917b830");
    int requestGetContrast(const void *owner, const int &value) __asm__("FUN_0917b8cc");
    int requestGetColor(const void *owner, const int &value) __asm__("FUN_0917b968");
    int requestGetTint(const void *owner, const int &value) __asm__("FUN_0917ba04");

private:
    CSPHDisplayManagementRequest *createMessage(int kind) __asm__("FUN_0917b488");
};

int CSPHDisplayManagementProxy::requestGetExtents(const void *owner, const int &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSPHDisplayManagementRequest *message = createMessage(5);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDisplayManagementProxy::requestGetBrightness(const void *owner, const int &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHDisplayManagementRequest *message = createMessage(14);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDisplayManagementProxy::requestGetContrast(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHDisplayManagementRequest *message = createMessage(15);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDisplayManagementProxy::requestGetColor(const void *owner, const int &value)
{
    attach(0x80000007, ++m_sequence, owner);
    CSPHDisplayManagementRequest *message = createMessage(16);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDisplayManagementProxy::requestGetTint(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHDisplayManagementRequest *message = createMessage(17);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
