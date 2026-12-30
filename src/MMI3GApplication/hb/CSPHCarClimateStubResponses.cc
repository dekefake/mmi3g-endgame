/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHCarClimateResponsenwEj=0x0807e738 _ZN22CSPHCarClimateResponseC1ERK10CHBProcessij=0x0914a770 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHCarClimateResponsePayload {
    char m_pad0[452];
    int m_452;
    CarClimateStubValueH m_456;
    int m_476;
    int m_480;
    int m_484;
    int m_488;
};

class CSPHCarClimateResponse : public CHBStubMessage {
public:
    CSPHCarClimateResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHCarClimateResponsePayload &payload() { return m_payload; }

private:
    CSPHCarClimateResponsePayload m_payload;
};

class CSPHCarClimateStub : public CHBStubBase {
public:
    CSPHCarClimateStub();
    CSPHCarClimateResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091457b8");
    void responseAUXTimer(const int &value1, const CarClimateStubValueH &value2) __asm__("FUN_09145970");
    void responseRequestPopup(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_091458b4");
    void responseCancelPopup(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_091457f8");
};

void CSPHCarClimateStub::responseAUXTimer(const int &value1, const CarClimateStubValueH &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarClimateResponse *message = new CSPHCarClimateResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_452 = value1;
        message->payload().m_456 = value2;
        sendResponse(client, message);
    }
}

void CSPHCarClimateStub::responseRequestPopup(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarClimateResponse *message = new CSPHCarClimateResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_476 = value1;
        message->payload().m_480 = value2;
        message->payload().m_484 = value3;
        message->payload().m_488 = value4;
        sendResponse(client, message);
    }
}

void CSPHCarClimateStub::responseCancelPopup(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarClimateResponse *message = new CSPHCarClimateResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_476 = value1;
        message->payload().m_480 = value2;
        message->payload().m_484 = value3;
        message->payload().m_488 = value4;
        sendResponse(client, message);
    }
}

CSPHCarClimateResponse *CSPHCarClimateStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarClimateResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
