/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHCarParkingSystemResponsenwEj=0x0807e738 _ZN28CSPHCarParkingSystemResponseC1ERK10CHBProcessij=0x0915f4d8 */
#include "CHBStub.h"

struct CSPHCarParkingSystemResponseValues {
    int m_0[14];
    int m_56;
    int m_60;
};

struct CSPHCarParkingSystemResponsePayload {
    int m_0[16];
    CSPHCarParkingSystemResponseValues m_values;
};

class CSPHCarParkingSystemResponse : public CHBStubMessage {
public:
    CSPHCarParkingSystemResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHCarParkingSystemResponsePayload &payload() { return m_payload; }
    CSPHCarParkingSystemResponseValues &values() { return m_payload.m_values; }

private:
    CSPHCarParkingSystemResponsePayload m_payload;
};

class CSPHCarParkingSystemStub : public CHBStub {
public:
    void sendAcknowledgePopupSvcResponse(const int &value) __asm__("FUN_0915d030");
    void sendCancelPopupSvcResponse(const int &value) __asm__("FUN_0915d0c8");
    void sendAcknowledgePopupResponse(const int &value) __asm__("FUN_0915d160");
    void sendCancelPopupResponse(const int &value) __asm__("FUN_0915d1f8");
};

void CSPHCarParkingSystemStub::sendAcknowledgePopupSvcResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->values().m_60 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::sendCancelPopupSvcResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->values().m_60 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::sendAcknowledgePopupResponse(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->values().m_56 = value;
        sendResponse(client, message);
    }
}

void CSPHCarParkingSystemStub::sendCancelPopupResponse(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarParkingSystemResponse *message = new CSPHCarParkingSystemResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->values().m_56 = value;
        sendResponse(client, message);
    }
}
