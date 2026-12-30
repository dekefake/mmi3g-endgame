/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHDiagHMIMethodsResponsenwEj=0x0807e738 _ZN26CSPHDiagHMIMethodsResponseC1ERK10CHBProcessij=0x09178890 */
#include "CHBStubBase.h"

struct CSPHDiagHMIMethodsResponsePayload {
    unsigned char m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    unsigned char m_20;
};

class CSPHDiagHMIMethodsResponse : public CHBStubMessage {
public:
    CSPHDiagHMIMethodsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHDiagHMIMethodsResponsePayload &payload() { return m_payload; }

private:
    CSPHDiagHMIMethodsResponsePayload m_payload;
};

class CSPHDiagHMIMethodsStub : public CHBStubBase {
public:
    CSPHDiagHMIMethodsStub();
    CSPHDiagHMIMethodsResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09176e78");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09176b38");
    void responseStoredTrafficProgramState(const int &value1, const unsigned char &value2) __asm__("FUN_091774e0");
    void responseStoredPopupOnLanguageSwitch(const int &value1, const unsigned char &value2) __asm__("FUN_091773ac");
    void responseSetAllLanguages(const unsigned char &value) __asm__("FUN_091770b0");
    void responseStoredMenuTimeOut(const int &value1, const unsigned char &value2) __asm__("FUN_09177278");
    void responseStoredEngineeringMenuState(const int &value1, const unsigned char &value2) __asm__("FUN_09177144");
    void responseStorePopupOnLanguageSwitch(const unsigned char &value) __asm__("FUN_0917744c");
    void responseStoreTrafficProgramState(const unsigned char &value) __asm__("FUN_09177580");
    void responseStoreMenuTimeOut(const unsigned char &value) __asm__("FUN_09177318");
    void responseStoreEngineeringMenuState(const unsigned char &value) __asm__("FUN_091771e4");
};

void CSPHDiagHMIMethodsStub::responseStoredTrafficProgramState(const int &value1, const unsigned char &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_0 = value2;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoredPopupOnLanguageSwitch(const int &value1, const unsigned char &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value1;
        message->payload().m_0 = value2;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseSetAllLanguages(const unsigned char &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoredMenuTimeOut(const int &value1, const unsigned char &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_0 = value2;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoredEngineeringMenuState(const int &value1, const unsigned char &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value1;
        message->payload().m_0 = value2;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStorePopupOnLanguageSwitch(const unsigned char &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoreTrafficProgramState(const unsigned char &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoreMenuTimeOut(const unsigned char &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHDiagHMIMethodsStub::responseStoreEngineeringMenuState(const unsigned char &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

CSPHDiagHMIMethodsResponse *CSPHDiagHMIMethodsStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDiagHMIMethodsResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHDiagHMIMethodsStub::sendBusy(const CHBStubClient &client)
{
    CSPHDiagHMIMethodsResponse *message = new CSPHDiagHMIMethodsResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
