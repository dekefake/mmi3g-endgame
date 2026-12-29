/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMap2DResponsenwEj=0x0807e738 _ZN15CGMap2DResponseC1ERK10CHBProcessij=0x08d2d5c0 */
#include "CHBStub.h"

struct CGMap2DResponsePayload {
    int m_0[197];
    int m_788;
    int m_792;
    int m_796[18];
};

class CGMap2DResponse : public CHBStubMessage {
public:
    CGMap2DResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGMap2DResponsePayload &payload() { return m_payload; }

private:
    CGMap2DResponsePayload m_payload;
};

class CGMap2DStub : public CHBStub {
public:
    void sendResponse12() __asm__("FUN_08d2916c");
    void sendResponse10() __asm__("FUN_08d29294");
    void sendResponse9(const int &value) __asm__("FUN_08d2931c");
    void sendResponse8(const int &value) __asm__("FUN_08d293b4");
    void sendResponse7() __asm__("FUN_08d2944c");
    void sendResponse6() __asm__("FUN_08d294d4");
};

void CGMap2DStub::sendResponse12()
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse10()
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_792 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_788 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse7()
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000007);
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse6()
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000006);
        sendResponse(client, message);
    }
}
