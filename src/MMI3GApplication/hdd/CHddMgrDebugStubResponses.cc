/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHddMgrDebugResponsenwEj=0x0807e738 _ZN20CHddMgrDebugResponseC1ERK10CHBProcessij=0x08538aec */
#include "CHBStub.h"

struct CHddMgrDebugResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CHddMgrDebugResponse : public CHBStubMessage {
public:
    CHddMgrDebugResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHddMgrDebugResponsePayload &payload() { return m_payload; }

private:
    CHddMgrDebugResponsePayload m_payload;
};

class CHddMgrDebugStub : public CHBStub {
public:
    void sendResponse4(const int &a, const int &b) __asm__("FUN_085378e8");
    void sendResponse3(const int &a, const int &b) __asm__("FUN_08537988");
    void sendResponse2(const int &a, const int &b) __asm__("FUN_08537a28");
    void sendResponse0(const int &a, const int &b) __asm__("FUN_08537ac8");
    void sendResponse1(const int &a, const int &b) __asm__("FUN_08537b68");
};

void CHddMgrDebugStub::sendResponse4(const int &a, const int &b)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrDebugResponse *message = new CHddMgrDebugResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_24 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}

void CHddMgrDebugStub::sendResponse3(const int &a, const int &b)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrDebugResponse *message = new CHddMgrDebugResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_20 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}

void CHddMgrDebugStub::sendResponse2(const int &a, const int &b)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrDebugResponse *message = new CHddMgrDebugResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_16 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}

void CHddMgrDebugStub::sendResponse0(const int &a, const int &b)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrDebugResponse *message = new CHddMgrDebugResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_12 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}

void CHddMgrDebugStub::sendResponse1(const int &a, const int &b)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrDebugResponse *message = new CHddMgrDebugResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}
