/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHSwdlLoggingResponsenwEj=0x0807e738 _ZN23CSPHSwdlLoggingResponseC1ERK10CHBProcessij=0x087249e8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSwdlLoggingResponsePayload {
    CHBPairList m_0;
    CStringList m_16;
    unsigned short m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    int m_48;
    CHBString m_52;
    int m_56;
    CStringList m_60;
    int m_76;
    unsigned short m_80;
    CStringList m_84;
    CStringList m_100;
    CHBPairList m_116;
    int m_132;
    CHBString m_136;
    CHBString m_140;
    CHBString m_144;
    char m_148;
    int m_152;
};

class CSPHSwdlLoggingResponse : public CHBStubMessage {
public:
    CSPHSwdlLoggingResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSwdlLoggingResponsePayload &payload() { return m_payload; }

private:
    CSPHSwdlLoggingResponsePayload m_payload;
};

class CSPHSwdlLoggingStub : public CHBStubBase {
public:
    CSPHSwdlLoggingStub();
    void responseGetHistory(const CHBPairList &value1, const CStringList &value2) __asm__("FUN_08723798");
    void responseSetUpdate(const unsigned short &value) __asm__("FUN_08723700");
    void responseGetGeneralInformation(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4, const CHBString &value5, const int &value6, const CStringList &value7, const int &value8, const unsigned short &value9, const CStringList &value10) __asm__("FUN_087235dc");
    void responseGetUnusualEvents(const CStringList &value1, const CHBPairList &value2) __asm__("FUN_08723524");
    void responseGetUnusualEvent(const int &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4, const char &value5, const int &value6) __asm__("FUN_08723430");
};

void CSPHSwdlLoggingStub::responseGetHistory(const CHBPairList &value1, const CStringList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlLoggingResponse *message = new CSPHSwdlLoggingResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlLoggingStub::responseSetUpdate(const unsigned short &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlLoggingResponse *message = new CSPHSwdlLoggingResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlLoggingStub::responseGetGeneralInformation(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4, const CHBString &value5, const int &value6, const CStringList &value7, const int &value8, const unsigned short &value9, const CStringList &value10)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlLoggingResponse *message = new CSPHSwdlLoggingResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_36 = value1;
        message->payload().m_40 = value2;
        message->payload().m_44 = value3;
        message->payload().m_48 = value4;
        message->payload().m_52 = value5;
        message->payload().m_56 = value6;
        message->payload().m_60 = value7;
        message->payload().m_76 = value8;
        message->payload().m_80 = value9;
        message->payload().m_84 = value10;
        sendResponse(client, message);
    }
}

void CSPHSwdlLoggingStub::responseGetUnusualEvents(const CStringList &value1, const CHBPairList &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlLoggingResponse *message = new CSPHSwdlLoggingResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_100 = value1;
        message->payload().m_116 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlLoggingStub::responseGetUnusualEvent(const int &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4, const char &value5, const int &value6)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlLoggingResponse *message = new CSPHSwdlLoggingResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_132 = value1;
        message->payload().m_136 = value2;
        message->payload().m_140 = value3;
        message->payload().m_144 = value4;
        message->payload().m_148 = value5;
        message->payload().m_152 = value6;
        sendResponse(client, message);
    }
}
