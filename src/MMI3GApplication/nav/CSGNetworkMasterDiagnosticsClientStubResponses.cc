/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN41CSGNetworkMasterDiagnosticsClientResponsenwEj=0x0807e738 _ZN41CSGNetworkMasterDiagnosticsClientResponseC1ERK10CHBProcessij=0x08dee690 */
#include "CHBStubBase.h"

struct CSGNetworkMasterDiagnosticsClientResponsePayload {
    char m_pad0[24];
    int m_24;
};

class CSGNetworkMasterDiagnosticsClientResponse : public CHBStubMessage {
public:
    CSGNetworkMasterDiagnosticsClientResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNetworkMasterDiagnosticsClientResponsePayload &payload() { return m_payload; }

private:
    CSGNetworkMasterDiagnosticsClientResponsePayload m_payload;
};

class CSGNetworkMasterDiagnosticsClientStub : public CHBStubBase {
public:
    CSGNetworkMasterDiagnosticsClientStub();
    void sendResponse0(const int &value) __asm__("FUN_08dedd90");
};

void CSGNetworkMasterDiagnosticsClientStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNetworkMasterDiagnosticsClientResponse *message = new CSGNetworkMasterDiagnosticsClientResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_24 = value;
        sendResponse(client, message);
    }
}
