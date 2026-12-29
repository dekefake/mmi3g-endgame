/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHDialupResponsenwEj=0x0807e738 _ZN18CSPHDialupResponseC1ERK10CHBProcessij=0x091796d4 */
#include "CHBStubBase.h"

struct CSPHDialupResponsePayload {
    int m_0;
};

class CSPHDialupResponse : public CHBStubMessage {
public:
    CSPHDialupResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHDialupResponsePayload &payload() { return m_payload; }

private:
    CSPHDialupResponsePayload m_payload;
};

class CSPHDialupStub : public CHBStubBase {
public:
    CSPHDialupStub();
    CSPHDialupResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09179228");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091790c4");
    void sendResponse0(const int &value) __asm__("FUN_091792f8");
    void sendResponse1(const int &value) __asm__("FUN_09179268");
};

void CSPHDialupStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDialupResponse *message = new CSPHDialupResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHDialupStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDialupResponse *message = new CSPHDialupResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

CSPHDialupResponse *CSPHDialupStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDialupResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHDialupStub::sendBusy(const CHBStubClient &client)
{
    CSPHDialupResponse *message = new CSPHDialupResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
