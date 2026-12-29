/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHCarParkingSystemResponsenwEj=0x0807e738 _ZN28CSPHCarParkingSystemResponseC1ERK10CHBProcessij=0x0915f4d8 */
#include "CHBStubBase.h"

struct CSPHCarParkingSystemResponsePayload {
    char m_pad0[120];
    int m_120;
    int m_124;
};

class CSPHCarParkingSystemResponse : public CHBStubMessage {
public:
    CSPHCarParkingSystemResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHCarParkingSystemResponsePayload &payload() { return m_payload; }

private:
    CSPHCarParkingSystemResponsePayload m_payload;
};

class CSPHCarParkingSystemStub : public CHBStubBase {
public:
    CSPHCarParkingSystemStub();
    CSPHCarParkingSystemResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0915cff0");
    void responseCancelPopup(const int &value) __asm__("FUN_0915d1f8");
    void responseAcknowledgePopup(const int &value) __asm__("FUN_0915d160");
    void responseCancelPopupSvc(const int &value) __asm__("FUN_0915d0c8");
    void responseAcknowledgePopupSvc(const int &value) __asm__("FUN_0915d030");
};

void CSPHCarParkingSystemStub::responseCancelPopup(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_120 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::responseAcknowledgePopup(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_120 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::responseCancelPopupSvc(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::responseAcknowledgePopupSvc(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

CSPHCarParkingSystemResponse *CSPHCarParkingSystemStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarParkingSystemResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
