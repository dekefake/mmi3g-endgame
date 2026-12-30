/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPDiagDVDTestResponsenwEj=0x0807e738 _ZN22CSPDiagDVDTestResponseC1ERK10CHBProcessij=0x085f20e0 */
#include "CHBStubBase.h"

struct CSPDiagDVDTestResponsePayload {
    char m_pad0[32];
};

class CSPDiagDVDTestResponse : public CHBStubMessage {
public:
    CSPDiagDVDTestResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPDiagDVDTestResponsePayload &payload() { return m_payload; }

private:
    CSPDiagDVDTestResponsePayload m_payload;
};

class CSPDiagDVDTestStub : public CHBStubBase {
public:
    CSPDiagDVDTestStub();
    void sendResponse1() __asm__("FUN_085f15f0");
};

void CSPDiagDVDTestStub::sendResponse1()
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPDiagDVDTestResponse *message = new CSPDiagDVDTestResponse(receiver, CHBStubMessage::Response, 0x80000001);
        sendResponse(client, message);
    }
}
