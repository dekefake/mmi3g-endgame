/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CDiagnoseSpeechResponsenwEj=0x0807e738 _ZN23CDiagnoseSpeechResponseC1ERK10CHBProcessij=0x09085da8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CDiagnoseSpeechResponsePayload {
    char m_pad0[84];
    int m_84;
    CHBString m_88;
    int m_92;
    unsigned char m_96;
};

class CDiagnoseSpeechResponse : public CHBStubMessage {
public:
    CDiagnoseSpeechResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDiagnoseSpeechResponsePayload &payload() { return m_payload; }

private:
    CDiagnoseSpeechResponsePayload m_payload;
};

class CDiagnoseSpeechStub : public CHBStubBase {
public:
    CDiagnoseSpeechStub();
    CDiagnoseSpeechResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09083a78");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09083828");
    void sendResponse0() __asm__("FUN_090840a8");
    void sendResponse1(const int &value) __asm__("FUN_09084010");
    void sendResponse2(const int &value) __asm__("FUN_09083f78");
    void sendResponse3(const int &value1, const CHBString &value2, const int &value3) __asm__("FUN_09083ebc");
    void sendResponse4(const int &value) __asm__("FUN_09083e24");
    void sendResponse5(const int &value) __asm__("FUN_09083d8c");
    void sendResponse6(const unsigned char &value) __asm__("FUN_09083cf4");
};

void CDiagnoseSpeechStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse3(const int &value1, const CHBString &value2, const int &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_84 = value1;
        message->payload().m_88 = value2;
        message->payload().m_92 = value3;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse6(const unsigned char &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

CDiagnoseSpeechResponse *CDiagnoseSpeechStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CDiagnoseSpeechResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CDiagnoseSpeechStub::sendBusy(const CHBStubClient &client)
{
    CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
