/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSNCSDTPResponsenwEj=0x0807e738 _ZN16CSNCSDTPResponseC1ERK10CHBProcessij=0x08e4c74c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSNCSDTPResponsePayload {
    char m_pad0[40];
    unsigned short m_40;
    unsigned short m_42;
    CHBByteList m_44;
    int m_60;
};

class CSNCSDTPResponse : public CHBStubMessage {
public:
    CSNCSDTPResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCSDTPResponsePayload &payload() { return m_payload; }

private:
    CSNCSDTPResponsePayload m_payload;
};

class CSNCSDTPStub : public CHBStubBase {
public:
    CSNCSDTPStub();
    void sendResponse0(const unsigned short &value1, const CHBByteList &value2) __asm__("FUN_08e4b4ec");
    void sendResponse1(const int &value) __asm__("FUN_08e4b458");
    void sendResponse2(const int &value) __asm__("FUN_08e4b3c4");
    void sendResponse3(const int &value) __asm__("FUN_08e4b330");
    void sendResponse4(const unsigned short &value) __asm__("FUN_08e4b598");
};

void CSNCSDTPStub::sendResponse0(const unsigned short &value1, const CHBByteList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCSDTPResponse *message = new CSNCSDTPResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_42 = value1;
        message->payload().m_44 = value2;
        sendResponse(client, message);
    }
}

void CSNCSDTPStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCSDTPResponse *message = new CSNCSDTPResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_60 = value;
        sendResponse(client, message);
    }
}

void CSNCSDTPStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCSDTPResponse *message = new CSNCSDTPResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_60 = value;
        sendResponse(client, message);
    }
}

void CSNCSDTPStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCSDTPResponse *message = new CSNCSDTPResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_60 = value;
        sendResponse(client, message);
    }
}

void CSNCSDTPStub::sendResponse4(const unsigned short &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCSDTPResponse *message = new CSNCSDTPResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_40 = value;
        sendResponse(client, message);
    }
}
