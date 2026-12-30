/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHVCardExchangeResponsenwEj=0x0807e738 _ZN25CSPHVCardExchangeResponseC1ERK10CHBProcessij=0x091c56cc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHVCardExchangeResponsePayload {
    char m_pad0[32];
    int m_32;
    SpellerContext m_36;
    int m_84;
    int m_88;
    CHBString m_92;
    CHBString m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
};

class CSPHVCardExchangeResponse : public CHBStubMessage {
public:
    CSPHVCardExchangeResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHVCardExchangeResponsePayload &payload() { return m_payload; }

private:
    CSPHVCardExchangeResponsePayload m_payload;
};

class CSPHVCardExchangeStub : public CHBStubBase {
public:
    CSPHVCardExchangeStub();
    CSPHVCardExchangeResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091c3a60");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091c37cc");
    void responseSpellerResult(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6) __asm__("FUN_091c4170");
    void responseViewResult(const int &value1, const SpellerContext &value2) __asm__("FUN_091c4258");
    void responseInvalidData(const int &value) __asm__("FUN_091c3cb0");
    void responseImportVCardResult(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_091c3bf4");
    void responseExportVCardResult(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_091c3b38");
    void responseSetSortOrderResult(const int &value) __asm__("FUN_091c3aa0");
};

void CSPHVCardExchangeStub::responseSpellerResult(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_32 = value1;
        message->payload().m_36 = value2;
        message->payload().m_88 = value3;
        message->payload().m_92 = value4;
        message->payload().m_96 = value5;
        message->payload().m_100 = value6;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::responseViewResult(const int &value1, const SpellerContext &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_32 = value1;
        message->payload().m_36 = value2;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::responseInvalidData(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::responseImportVCardResult(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_32 = value1;
        message->payload().m_104 = value2;
        message->payload().m_108 = value3;
        message->payload().m_112 = value4;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::responseExportVCardResult(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_32 = value1;
        message->payload().m_104 = value2;
        message->payload().m_108 = value3;
        message->payload().m_112 = value4;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::responseSetSortOrderResult(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

CSPHVCardExchangeResponse *CSPHVCardExchangeStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHVCardExchangeResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHVCardExchangeStub::sendBusy(const CHBStubClient &client)
{
    CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
