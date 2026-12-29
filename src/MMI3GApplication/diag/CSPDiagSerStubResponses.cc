/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPDiagSerResponsenwEj=0x0807e738 _ZN18CSPDiagSerResponseC1ERK10CHBProcessij=0x085f3fd8 */
#include "CHBStubBase.h"

struct CSPDiagSerResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
};

class CSPDiagSerResponse : public CHBStubMessage {
public:
    CSPDiagSerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPDiagSerResponsePayload &payload() { return m_payload; }

private:
    CSPDiagSerResponsePayload m_payload;
};

class CSPDiagSerStub : public CHBStubBase {
public:
    CSPDiagSerStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_085f3114");
};

void CSPDiagSerStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPDiagSerResponse *message = new CSPDiagSerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}
