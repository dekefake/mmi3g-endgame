/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPAdbEngineeringResponsenwEj=0x0807e738 _ZN25CSPAdbEngineeringResponseC1ERK10CHBProcessij=0x09121ddc */
#include "CHBStubBase.h"

struct CSPAdbEngineeringResponsePayload {
    int m_0;
    int m_4;
};

class CSPAdbEngineeringResponse : public CHBStubMessage {
public:
    CSPAdbEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPAdbEngineeringResponsePayload &payload() { return m_payload; }

private:
    CSPAdbEngineeringResponsePayload m_payload;
};

class CSPAdbEngineeringStub : public CHBStubBase {
public:
    CSPAdbEngineeringStub();
    CSPAdbEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09121988");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09121850");
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_091219c8");
};

void CSPAdbEngineeringStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAdbEngineeringResponse *message = new CSPAdbEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

CSPAdbEngineeringResponse *CSPAdbEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPAdbEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPAdbEngineeringStub::sendBusy(const CHBStubClient &client)
{
    CSPAdbEngineeringResponse *message = new CSPAdbEngineeringResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
