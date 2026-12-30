/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPProfMgrAdbResponsenwEj=0x0807e738 _ZN21CSPProfMgrAdbResponseC1ERK10CHBProcessij=0x091d07f0 */
#include "CHBStubBase.h"

struct CSPProfMgrAdbResponsePayload {
    char m_pad0[24];
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CSPProfMgrAdbResponse : public CHBStubMessage {
public:
    CSPProfMgrAdbResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPProfMgrAdbResponsePayload &payload() { return m_payload; }

private:
    CSPProfMgrAdbResponsePayload m_payload;
};

class CSPProfMgrAdbStub : public CHBStubBase {
public:
    CSPProfMgrAdbStub();
    CSPProfMgrAdbResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091cf188");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091cf014");
    void sendResponse0() __asm__("FUN_091cf4a4");
    void sendResponse1(const int &value1, const int &value2, const int &value3) __asm__("FUN_091cf3f8");
    void sendResponse2(const int &value) __asm__("FUN_091cf364");
    void sendResponse3() __asm__("FUN_091cf2e0");
    void sendResponse4() __asm__("FUN_091cf25c");
    void sendResponse5(const int &value) __asm__("FUN_091cf1c8");
};

void CSPProfMgrAdbStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}

void CSPProfMgrAdbStub::sendResponse1(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_24 = value1;
        message->payload().m_28 = value2;
        message->payload().m_32 = value3;
        sendResponse(client, message);
    }
}

void CSPProfMgrAdbStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CSPProfMgrAdbStub::sendResponse3()
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000003);
        sendResponse(client, message);
    }
}

void CSPProfMgrAdbStub::sendResponse4()
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000004);
        sendResponse(client, message);
    }
}

void CSPProfMgrAdbStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

CSPProfMgrAdbResponse *CSPProfMgrAdbStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPProfMgrAdbResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPProfMgrAdbStub::sendBusy(const CHBStubClient &client)
{
    CSPProfMgrAdbResponse *message = new CSPProfMgrAdbResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
