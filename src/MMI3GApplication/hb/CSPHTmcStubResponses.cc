/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHTmcResponsenwEj=0x0807e738 _ZN15CSPHTmcResponseC1ERK10CHBProcessij=0x0906c2ac */
#include "CHBStub.h"

struct CSPHTmcResponsePayload {
    int m_0[8];
    int m_32;
    int m_36[56];
};

class CSPHTmcResponse : public CHBStubMessage {
public:
    CSPHTmcResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTmcResponsePayload &payload() { return m_payload; }

private:
    CSPHTmcResponsePayload m_payload;
};

class CSPHTmcStub : public CHBStub {
public:
    void sendWindowChangeResponse(const int &value) __asm__("FUN_0906a6a8");
};

void CSPHTmcStub::sendWindowChangeResponse(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}
