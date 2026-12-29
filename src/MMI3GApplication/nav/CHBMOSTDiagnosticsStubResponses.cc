/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBMOSTDiagnosticsResponsenwEj=0x0807e738 _ZN26CHBMOSTDiagnosticsResponseC1ERK10CHBProcessij=0x08ded4b8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHBMOSTDiagnosticsResponsePayload {
    char m_pad0[64];
    CHBMOSTErrorList m_64;
};

class CHBMOSTDiagnosticsResponse : public CHBStubMessage {
public:
    CHBMOSTDiagnosticsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBMOSTDiagnosticsResponsePayload &payload() { return m_payload; }

private:
    CHBMOSTDiagnosticsResponsePayload m_payload;
};

class CHBMOSTDiagnosticsStub : public CHBStubBase {
public:
    CHBMOSTDiagnosticsStub();
    void sendResponse0(const CHBMOSTErrorList &value) __asm__("FUN_08debd7c");
};

void CHBMOSTDiagnosticsStub::sendResponse0(const CHBMOSTErrorList &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMOSTDiagnosticsResponse *message = new CHBMOSTDiagnosticsResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_64 = value;
        sendResponse(client, message);
    }
}
