/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHStartupResponsenwEj=0x0807e738 _ZN19CSPHStartupResponseC1ERK10CHBProcessij=0x0871e9a0 */
#include "CHBStub.h"

struct CSPHStartupResponsePayload {
    int m_0[13];
    int m_52;
    int m_56;
};

class CSPHStartupResponse : public CHBStubMessage {
public:
    CSPHStartupResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHStartupResponsePayload &payload() { return m_payload; }

private:
    CSPHStartupResponsePayload m_payload;
};

class CSPHStartupStub : public CHBStub {
public:
    void sendStartDomainResponse(const int &a, const int &b) __asm__("FUN_091b1570");
};

void CSPHStartupStub::sendStartDomainResponse(const int &a, const int &b)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHStartupResponse *message = new CSPHStartupResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_52 = a;
        message->payload().m_56 = b;
        sendResponse(client, message);
    }
}
