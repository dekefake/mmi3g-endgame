/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGNavSdsResponsenwEj=0x0807e738 _ZN17CSGNavSdsResponseC1ERK10CHBProcessij=0x08dd0ef0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGNavSdsResponsePayload {
    char m_pad0[56];
    int m_56;
    char m_pad60[32];
    int m_92;
    char m_pad96[4];
    CHBString m_100;
    int m_104;
    char m_pad108[24];
    CHBString m_132;
    int m_136;
    int m_140;
    int m_144;
};

class CSGNavSdsResponse : public CHBStubMessage {
public:
    CSGNavSdsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNavSdsResponsePayload &payload() { return m_payload; }

private:
    CSGNavSdsResponsePayload m_payload;
};

class CSGNavSdsStub : public CHBStubBase {
public:
    CSGNavSdsStub();
    void responseSP_getFileFromDBIDResult(const CHBString &value1, const int &value2) __asm__("FUN_08dcee30");
    void responseSP_setDestinationResult(const CHBString &value1, const int &value2, const int &value3) __asm__("FUN_08dcf06c");
    void sendResponse4(const CHBString &value) __asm__("FUN_08dced90");
    void responseSP_setPoiAttributeResult(const int &value) __asm__("FUN_08dcecf8");
    void responseSP_enterApplicationResult() __asm__("FUN_08dcf334");
    void sendResponse8(const int &value) __asm__("FUN_08dcf29c");
    void responseSP_getFileResult(const CHBString &value) __asm__("FUN_08dcf128");
    void sendResponse10(const int &value) __asm__("FUN_08dcec60");
    void sendResponse11(const int &value) __asm__("FUN_08dcebc8");
};

void CSGNavSdsStub::responseSP_getFileFromDBIDResult(const CHBString &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_100 = value1;
        message->payload().m_92 = value2;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::responseSP_setDestinationResult(const CHBString &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_100 = value1;
        message->payload().m_104 = value2;
        message->payload().m_92 = value3;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse4(const CHBString &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_132 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::responseSP_setPoiAttributeResult(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_136 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::responseSP_enterApplicationResult()
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000007);
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_56 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::responseSP_getFileResult(const CHBString &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_100 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse10(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_140 = value;
        sendResponse(client, message);
    }
}

void CSGNavSdsStub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavSdsResponse *message = new CSGNavSdsResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_144 = value;
        sendResponse(client, message);
    }
}
