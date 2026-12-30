/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHTmcOnRouteResponsenwEj=0x0807e738 _ZN22CSPHTmcOnRouteResponseC1ERK10CHBProcessij=0x0906f884 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHTmcOnRouteResponsePayload {
    char m_pad0[392];
    CTmcEventDetails m_392;
};

class CSPHTmcOnRouteResponse : public CHBStubMessage {
public:
    CSPHTmcOnRouteResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTmcOnRouteResponsePayload &payload() { return m_payload; }

private:
    CSPHTmcOnRouteResponsePayload m_payload;
};

class CSPHTmcOnRouteStub : public CHBStubBase {
public:
    CSPHTmcOnRouteStub();
    void responseTmcMessage(const CTmcEventDetails &value) __asm__("FUN_0906e86c");
};

void CSPHTmcOnRouteStub::responseTmcMessage(const CTmcEventDetails &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcOnRouteResponse *message = new CSPHTmcOnRouteResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_392 = value;
        sendResponse(client, message);
    }
}
