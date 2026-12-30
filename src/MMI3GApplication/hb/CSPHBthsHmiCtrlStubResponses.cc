/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHBthsHmiCtrlResponsenwEj=0x0807e738 _ZN23CSPHBthsHmiCtrlResponseC1ERK10CHBProcessij=0x091411dc */
#include "CHBStubBase.h"

struct CSPHBthsHmiCtrlResponsePayload {
    char m_pad0[40];
    int m_40;
};

class CSPHBthsHmiCtrlResponse : public CHBStubMessage {
public:
    CSPHBthsHmiCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHBthsHmiCtrlResponsePayload &payload() { return m_payload; }

private:
    CSPHBthsHmiCtrlResponsePayload m_payload;
};

class CSPHBthsHmiCtrlStub : public CHBStubBase {
public:
    CSPHBthsHmiCtrlStub();
    CSPHBthsHmiCtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0913fe50");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0913fd04");
    void sendResponse0(const int &value) __asm__("FUN_0913ff98");
};

void CSPHBthsHmiCtrlStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHBthsHmiCtrlResponse *message = new CSPHBthsHmiCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_40 = value;
        sendResponse(client, message);
    }
}

CSPHBthsHmiCtrlResponse *CSPHBthsHmiCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHBthsHmiCtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHBthsHmiCtrlStub::sendBusy(const CHBStubClient &client)
{
    CSPHBthsHmiCtrlResponse *message = new CSPHBthsHmiCtrlResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
