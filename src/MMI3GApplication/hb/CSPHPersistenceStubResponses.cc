/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHPersistenceResponsenwEj=0x0807e738 _ZN23CSPHPersistenceResponseC1ERK10CHBProcessij=0x0871a76c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHPersistenceResponsePayload {
    int m_0;
    int m_4;
    long long m_8;
    int m_16;
    int m_20;
    CSPHPersistenceData m_24;
    CHBString m_40;
    CStringList m_44;
    CStringList m_60;
    CHBPairList m_76;
    CHBString m_92;
};

class CSPHPersistenceResponse : public CHBStubMessage {
public:
    CSPHPersistenceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHPersistenceResponsePayload &payload() { return m_payload; }

private:
    CSPHPersistenceResponsePayload m_payload;
};

class CSPHPersistenceStub : public CHBStubBase {
public:
    CSPHPersistenceStub();
    void notify(unsigned id) __asm__("FUN_0919c5bc");
    const int &attribute() const { return m_108; }
    CSPHPersistenceResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0919b9cc");
    void responseWriteInt(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919c508");
    void responseReadInt(const int &value1, const long long &value2, const int &value3, const int &value4) __asm__("FUN_0919c448");
    void responseWriteBuffer(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919c394");
    void responseReadBuffer(const int &value1, const long long &value2, const CSPHPersistenceData &value3, const int &value4) __asm__("FUN_0919c2cc");
    void responseWriteString(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919c218");
    void responseReadString(const int &value1, const long long &value2, const CHBString &value3, const int &value4) __asm__("FUN_0919c150");
    void responseWriteArray(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919c09c");
    void responseReadArray(const int &value1, const long long &value2, const CStringList &value3, const int &value4) __asm__("FUN_0919bfd4");
    void responseWriteIntSet(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919bf20");
    void responseReadIntSet(const int &value1, const long long &value2, const CStringList &value3, const int &value4) __asm__("FUN_0919be58");
    void responseWriteStringSet(const int &value1, const long long &value2, const int &value3) __asm__("FUN_0919bda4");
    void responseReadStringSet(const int &value1, const long long &value2, const CHBPairList &value3, const int &value4) __asm__("FUN_0919bcdc");
    void responseGetVisibleSystemLanguages(const CHBString &value) __asm__("FUN_0919bc3c");
    void responseFlushSQLDatabase(const int &value) __asm__("FUN_0919bba4");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

void CSPHPersistenceStub::responseWriteInt(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadInt(const int &value1, const long long &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_20 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseWriteBuffer(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadBuffer(const int &value1, const long long &value2, const CSPHPersistenceData &value3, const int &value4)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_24 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseWriteString(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadString(const int &value1, const long long &value2, const CHBString &value3, const int &value4)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_40 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseWriteArray(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadArray(const int &value1, const long long &value2, const CStringList &value3, const int &value4)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_44 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseWriteIntSet(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadIntSet(const int &value1, const long long &value2, const CStringList &value3, const int &value4)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_60 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseWriteStringSet(const int &value1, const long long &value2, const int &value3)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseReadStringSet(const int &value1, const long long &value2, const CHBPairList &value3, const int &value4)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_76 = value3;
        message->payload().m_16 = value4;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseGetVisibleSystemLanguages(const CHBString &value)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_92 = value;
        sendResponse(client, message);
    }
}

void CSPHPersistenceStub::responseFlushSQLDatabase(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPersistenceResponse *message = new CSPHPersistenceResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_16 = value;
        sendResponse(client, message);
    }
}

CSPHPersistenceResponse *CSPHPersistenceStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHPersistenceResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHPersistenceStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CSPHPersistenceResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}
