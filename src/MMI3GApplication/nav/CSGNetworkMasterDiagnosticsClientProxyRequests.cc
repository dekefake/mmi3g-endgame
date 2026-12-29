/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NetworkMasterDiagnosticsClientValueA {
    NetworkMasterDiagnosticsClientValueA &operator=(const NetworkMasterDiagnosticsClientValueA &other) __asm__("FUN_08063558");
    char m_0[16];
};

struct CSGNetworkMasterDiagnosticsClientRequestData {
    NetworkMasterDiagnosticsClientValueA m_0;
};

struct CSGNetworkMasterDiagnosticsClientRequest : public CHBRequestMessage {
    CSGNetworkMasterDiagnosticsClientRequestData &data() { return m_data; }

    CSGNetworkMasterDiagnosticsClientRequestData m_data;
};

class CSGNetworkMasterDiagnosticsClientProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const NetworkMasterDiagnosticsClientValueA &value) __asm__("FUN_08deed04");

private:
    CSGNetworkMasterDiagnosticsClientRequest *createMessage(int kind) __asm__("FUN_08deecb4");
};

int CSGNetworkMasterDiagnosticsClientProxy::request0(const void *owner, const NetworkMasterDiagnosticsClientValueA &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGNetworkMasterDiagnosticsClientRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
