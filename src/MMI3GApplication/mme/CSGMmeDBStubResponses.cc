/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGMmeDBResponsenwEj=0x0807e738 _ZN16CSGMmeDBResponseC1ERK10CHBProcessij=0x08456b9c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGMmeDBResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
};

class CSGMmeDBResponse : public CHBStubMessage {
public:
    CSGMmeDBResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmeDBResponsePayload &payload() { return m_payload; }

private:
    CSGMmeDBResponsePayload m_payload;
};

class CSGMmeDBStub : public CHBStubBase {
public:
    CSGMmeDBStub();
    void sendResponse0(const int &value) __asm__("FUN_08455a78");
    void sendResponse1(const int &value) __asm__("FUN_08455b0c");
    void sendResponse2(const int &value) __asm__("FUN_084559e4");
    void sendResponse3(const CHBString &value) __asm__("FUN_08455948");
};

void CSGMmeDBStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeDBResponse *message = new CSGMmeDBResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGMmeDBStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeDBResponse *message = new CSGMmeDBResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGMmeDBStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeDBResponse *message = new CSGMmeDBResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGMmeDBStub::sendResponse3(const CHBString &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeDBResponse *message = new CSGMmeDBResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_16 = value;
        sendResponse(client, message);
    }
}
