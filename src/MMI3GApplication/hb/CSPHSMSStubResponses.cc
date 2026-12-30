/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHSMSResponsenwEj=0x0807e738 _ZN15CSPHSMSResponseC1ERK10CHBProcessij=0x091a91c8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSMSResponsePayload {
    char m_pad0[96];
    int m_96;
    SMSValueD m_100;
    SMSSettings m_136;
};

class CSPHSMSResponse : public CHBStubMessage {
public:
    CSPHSMSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSMSResponsePayload &payload() { return m_payload; }

private:
    CSPHSMSResponsePayload m_payload;
};

class CSPHSMSStub : public CHBStubBase {
public:
    CSPHSMSStub();
    CSPHSMSResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091a6dcc");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091a6b14");
    void responseReadSMDetails(const int &value1, const SMSValueD &value2) __asm__("FUN_091a76fc");
    void responseSetSMStatusRead(const int &value) __asm__("FUN_091a7664");
    void responseSendTextSM(const int &value) __asm__("FUN_091a75cc");
    void responseStoreTextSM(const int &value) __asm__("FUN_091a7534");
    void responseDeleteSM(const int &value) __asm__("FUN_091a749c");
    void responseDeleteAllSM(const int &value) __asm__("FUN_091a7404");
    void responseSetCenterNumber(const int &value) __asm__("FUN_091a736c");
    void responseSetValidityPeriod(const int &value) __asm__("FUN_091a72d4");
    void responseSetDeliveryReport(const int &value) __asm__("FUN_091a723c");
    void responseSetStoreSMOnSend(const int &value) __asm__("FUN_091a71a4");
    void responseReadStatusReportDetails(const int &value1, const SMSSettings &value2) __asm__("FUN_091a70f4");
};

void CSPHSMSStub::responseReadSMDetails(const int &value1, const SMSValueD &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_96 = value1;
        message->payload().m_100 = value2;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSetSMStatusRead(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSendTextSM(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseStoreTextSM(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseDeleteSM(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseDeleteAllSM(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSetCenterNumber(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSetValidityPeriod(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSetDeliveryReport(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseSetStoreSMOnSend(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::responseReadStatusReportDetails(const int &value1, const SMSSettings &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_96 = value1;
        message->payload().m_136 = value2;
        sendResponse(client, message);
    }
}

CSPHSMSResponse *CSPHSMSStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHSMSResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHSMSStub::sendBusy(const CHBStubClient &client)
{
    CSPHSMSResponse *message = new CSPHSMSResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
