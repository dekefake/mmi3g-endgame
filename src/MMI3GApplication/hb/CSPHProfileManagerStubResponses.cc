/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHProfileManagerResponsenwEj=0x0807e738 _ZN26CSPHProfileManagerResponseC1ERK10CHBProcessij=0x091a10e4 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHProfileManagerResponsePayload {
    char m_pad0[76];
    CHBString m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
};

class CSPHProfileManagerResponse : public CHBStubMessage {
public:
    CSPHProfileManagerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHProfileManagerResponsePayload &payload() { return m_payload; }

private:
    CSPHProfileManagerResponsePayload m_payload;
};

class CSPHProfileManagerStub : public CHBStubBase {
public:
    CSPHProfileManagerStub();
    CSPHProfileManagerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0919edb4");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0919eaf0");
    void responseNewDeviceConnected(const CHBString &value) __asm__("FUN_0919f630");
    void responseDeviceReconnect(const int &value1, const CHBString &value2, const int &value3) __asm__("FUN_0919f370");
    void responseDownloadFinished(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_0919f42c");
    void responseSelectActiveProfileResult(const int &value) __asm__("FUN_0919f2d8");
    void responseSetPINresult(const int &value) __asm__("FUN_0919f240");
    void responseSavePINresult(const int &value) __asm__("FUN_0919f1a8");
    void responseSetProfileNameResult(const int &value) __asm__("FUN_0919f110");
    void responseDownloadToProfileResult(const int &value1, const int &value2) __asm__("FUN_0919f58c");
    void responseDeleteProfilesResult(const int &value) __asm__("FUN_0919f078");
    void responseRestartDownloadResult(const int &value1, const int &value2) __asm__("FUN_0919f4e8");
    void responseMoveHomeProfileResult(const int &value) __asm__("FUN_0919efe0");
    void responseEntryMeterResult(const int &value1, const int &value2, const int &value3) __asm__("FUN_0919ef30");
};

void CSPHProfileManagerStub::responseNewDeviceConnected(const CHBString &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_76 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseDeviceReconnect(const int &value1, const CHBString &value2, const int &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_100 = value1;
        message->payload().m_76 = value2;
        message->payload().m_84 = value3;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseDownloadFinished(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_80 = value1;
        message->payload().m_88 = value2;
        message->payload().m_92 = value3;
        message->payload().m_96 = value4;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseSelectActiveProfileResult(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseSetPINresult(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseSavePINresult(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseSetProfileNameResult(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseDownloadToProfileResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_80 = value1;
        message->payload().m_84 = value2;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseDeleteProfilesResult(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseRestartDownloadResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_80 = value1;
        message->payload().m_84 = value2;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseMoveHomeProfileResult(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::responseEntryMeterResult(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_104 = value1;
        message->payload().m_108 = value2;
        message->payload().m_112 = value3;
        sendResponse(client, message);
    }
}

CSPHProfileManagerResponse *CSPHProfileManagerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHProfileManagerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHProfileManagerStub::sendBusy(const CHBStubClient &client)
{
    CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
