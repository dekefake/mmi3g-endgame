/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBDmsSourceResponsenwEj=0x0807e738 _ZN20CHBDmsSourceResponseC1ERK10CHBProcessij=0x08330dbc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHBDmsSourceResponsePayload {
    char m_pad0[8];
    CHBDmsResult m_result;
};

class CHBDmsSourceResponse : public CHBStubMessage {
public:
    CHBDmsSourceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBDmsSourceResponsePayload &payload() { return m_payload; }

private:
    CHBDmsSourceResponsePayload m_payload;
};

class CHBDmsSourceStub : public CHBStubBase {
public:
    CHBDmsSourceStub();
    void sendResponse1(const CHBDmsResult &result) __asm__("FUN_083307c4");
    void sendResponse2(const CHBDmsResult &result) __asm__("FUN_08330730");
    void sendResponse3(const CHBDmsResult &result) __asm__("FUN_0833069c");
    void sendResponse4(const CHBDmsResult &result) __asm__("FUN_08330608");
    void sendResponse5(const CHBDmsResult &result) __asm__("FUN_08330574");
};

void CHBDmsSourceStub::sendResponse1(const CHBDmsResult &result)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsSourceResponse *message = new CHBDmsSourceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsSourceStub::sendResponse2(const CHBDmsResult &result)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsSourceResponse *message = new CHBDmsSourceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsSourceStub::sendResponse3(const CHBDmsResult &result)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsSourceResponse *message = new CHBDmsSourceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsSourceStub::sendResponse4(const CHBDmsResult &result)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsSourceResponse *message = new CHBDmsSourceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsSourceStub::sendResponse5(const CHBDmsResult &result)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsSourceResponse *message = new CHBDmsSourceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}
