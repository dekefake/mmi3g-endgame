/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHDisplayManagementResponsenwEj=0x0807e738 _ZN29CSPHDisplayManagementResponseC1ERK10CHBProcessij=0x0917c3c8 */
#include "CHBStubBase.h"

struct CSPHDisplayManagementResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CSPHDisplayManagementResponse : public CHBStubMessage {
public:
    CSPHDisplayManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHDisplayManagementResponsePayload &payload() { return m_payload; }

private:
    CSPHDisplayManagementResponsePayload m_payload;
};

class CSPHDisplayManagementStub : public CHBStubBase {
public:
    CSPHDisplayManagementStub();
    CSPHDisplayManagementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0917a918");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0917a5b8");
    void responseFadeStarted(const int &value1, const int &value2) __asm__("FUN_0917ae94");
    void responseFadeComplete(const int &value1, const int &value2) __asm__("FUN_0917adf4");
    void responseGetExtents(const int &value1, const int &value2, const int &value3) __asm__("FUN_0917afd4");
    void responseActiveContext(const int &value1, const int &value2) __asm__("FUN_0917af34");
    void responseGetDisplayPower(const int &value1, const int &value2) __asm__("FUN_0917ad54");
    void responseGetBrightness(const int &value1, const int &value2) __asm__("FUN_0917acb4");
    void responseGetContrast(const int &value1, const int &value2) __asm__("FUN_0917ac14");
    void responseGetColor(const int &value1, const int &value2) __asm__("FUN_0917ab74");
    void responseGetTint(const int &value1, const int &value2) __asm__("FUN_0917aad4");
};

void CSPHDisplayManagementStub::responseFadeStarted(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseFadeComplete(const int &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetExtents(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseActiveContext(const int &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetDisplayPower(const int &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value1;
        message->payload().m_20 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetBrightness(const int &value1, const int &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_0 = value1;
        message->payload().m_24 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetContrast(const int &value1, const int &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_0 = value1;
        message->payload().m_28 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetColor(const int &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_0 = value1;
        message->payload().m_32 = value2;
        sendResponse(client, message);
    }
}

void CSPHDisplayManagementStub::responseGetTint(const int &value1, const int &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_0 = value1;
        message->payload().m_36 = value2;
        sendResponse(client, message);
    }
}

CSPHDisplayManagementResponse *CSPHDisplayManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDisplayManagementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHDisplayManagementStub::sendBusy(const CHBStubClient &client)
{
    CSPHDisplayManagementResponse *message = new CSPHDisplayManagementResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
