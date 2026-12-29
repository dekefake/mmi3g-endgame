/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPHObexAuthenticationResponsenwEj=0x0807e738 _ZN30CSPHObexAuthenticationResponseC1ERK10CHBProcessij=0x09197b58 */
#include "CHBStubBase.h"

struct CSPHObexAuthenticationResponsePayload {
    char m_pad0[12];
    int m_12;
};

class CSPHObexAuthenticationResponse : public CHBStubMessage {
public:
    CSPHObexAuthenticationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHObexAuthenticationResponsePayload &payload() { return m_payload; }

private:
    CSPHObexAuthenticationResponsePayload m_payload;
};

class CSPHObexAuthenticationStub : public CHBStubBase {
public:
    CSPHObexAuthenticationStub();
    CSPHObexAuthenticationResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09196d08");
    void responseIndAuthentication(const int &value) __asm__("FUN_09196d48");
};

void CSPHObexAuthenticationStub::responseIndAuthentication(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHObexAuthenticationResponse *message = new CSPHObexAuthenticationResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

CSPHObexAuthenticationResponse *CSPHObexAuthenticationStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHObexAuthenticationResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
