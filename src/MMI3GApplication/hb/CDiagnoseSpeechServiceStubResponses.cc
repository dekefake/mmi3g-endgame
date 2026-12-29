/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CDiagnoseSpeechServiceResponsenwEj=0x0807e738 _ZN30CDiagnoseSpeechServiceResponseC1ERK10CHBProcessij=0x09088344 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CDiagnoseSpeechServiceResponsePayload {
    int m_0;
    CHBString m_4;
    int m_8;
    CHBPairList m_12;
    unsigned char m_28;
    CHBString m_32;
    int m_36;
    CHBPairList m_40;
    CHBPairList m_56;
};

class CDiagnoseSpeechServiceResponse : public CHBStubMessage {
public:
    CDiagnoseSpeechServiceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDiagnoseSpeechServiceResponsePayload &payload() { return m_payload; }

private:
    CDiagnoseSpeechServiceResponsePayload m_payload;
};

class CDiagnoseSpeechServiceStub : public CHBStubBase {
public:
    CDiagnoseSpeechServiceStub();
    CDiagnoseSpeechServiceResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09087084");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09086e54");
    void sendResponse0(const int &value) __asm__("FUN_09087538");
    void sendResponse1(const int &value) __asm__("FUN_090874a4");
    void sendResponse2(const int &value1, const CHBString &value2, const int &value3) __asm__("FUN_090873ec");
    void sendResponse3(const CHBPairList &value1, const unsigned char &value2) __asm__("FUN_09087340");
    void sendResponse4(const CHBString &value) __asm__("FUN_090872a4");
    void sendResponse5(const int &value) __asm__("FUN_0908720c");
    void sendResponse6(const CHBPairList &value1, const unsigned char &value2) __asm__("FUN_09087160");
    void sendResponse7(const CHBPairList &value) __asm__("FUN_090870c4");
};

void CDiagnoseSpeechServiceStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse2(const int &value1, const CHBString &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse3(const CHBPairList &value1, const unsigned char &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_28 = value2;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse4(const CHBString &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse6(const CHBPairList &value1, const unsigned char &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_40 = value1;
        message->payload().m_28 = value2;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse7(const CHBPairList &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_56 = value;
        sendResponse(client, message);
    }
}

CDiagnoseSpeechServiceResponse *CDiagnoseSpeechServiceStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CDiagnoseSpeechServiceResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CDiagnoseSpeechServiceStub::sendBusy(const CHBStubClient &client)
{
    CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
