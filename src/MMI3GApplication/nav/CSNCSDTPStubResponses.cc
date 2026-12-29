/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSNCSDTPResponsenwEj=0x0807e738 _ZN16CSNCSDTPResponseC1ERK10CHBProcessij=0x08e4c74c */
#include "CHBStub.h"

struct CSNCSDTPResponsePayload {
    int m_0[15];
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

class CSNCSDTPStub : public CHBStub {
public:
    void sendResponse3(const int &value) __asm__("FUN_08e4b330");
    void sendResponse2(const int &value) __asm__("FUN_08e4b3c4");
    void sendResponse1(const int &value) __asm__("FUN_08e4b458");
};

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
