/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHStartupResponsenwEj=0x0807e738 _ZN19CSPHStartupResponseC1ERK10CHBProcessij=0x0871e9a0 */
#include "CHBStubBase.h"

struct CSPHStartupResponsePayload {
    char m_pad0[52];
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

class CSPHStartupStub : public CHBStubBase {
public:
    CSPHStartupStub();
    CSPHStartupResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091b1530");
    void responseStartDomain(const int &value1, const int &value2) __asm__("FUN_091b1570");
};

void CSPHStartupStub::responseStartDomain(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHStartupResponse *message = new CSPHStartupResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_52 = value1;
        message->payload().m_56 = value2;
        sendResponse(client, message);
    }
}

CSPHStartupResponse *CSPHStartupStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHStartupResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
