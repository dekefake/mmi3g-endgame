/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMap2DResponsenwEj=0x0807e738 _ZN15CGMap2DResponseC1ERK10CHBProcessij=0x08d2d5c0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CGMap2DResponsePayload {
    char m_pad0[452];
    CGMapCamera m_452;
    CGMapObjectSelection m_484;
    CGMapObjectSelection m_612;
    char m_pad740[16];
    CGMapCamera m_756;
    int m_788;
    int m_792;
    CGMap2DArea m_796;
};

class CGMap2DResponse : public CHBStubMessage {
public:
    CGMap2DResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGMap2DResponsePayload &payload() { return m_payload; }

private:
    CGMap2DResponsePayload m_payload;
};

class CGMap2DStub : public CHBStubBase {
public:
    CGMap2DStub();
    void sendResponse0(const CGMapCamera &value) __asm__("FUN_08d29888");
    void sendResponse1(const CGMapObjectSelection &value) __asm__("FUN_08d297e8");
    void sendResponse3(const CGMapCamera &value) __asm__("FUN_08d295fc");
    void sendResponse4(const CGMapObjectSelection &value) __asm__("FUN_08d29748");
    void sendResponse5(const CGMapObjectSelection &value) __asm__("FUN_08d2955c");
    void sendResponse6() __asm__("FUN_08d294d4");
    void sendResponse7() __asm__("FUN_08d2944c");
    void sendResponse8(const int &value) __asm__("FUN_08d293b4");
    void sendResponse9(const int &value) __asm__("FUN_08d2931c");
    void sendResponse10() __asm__("FUN_08d29294");
    void sendResponse11(const CGMap2DArea &value) __asm__("FUN_08d291f4");
    void sendResponse12() __asm__("FUN_08d2916c");
};

void CGMap2DStub::sendResponse0(const CGMapCamera &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_452 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse1(const CGMapObjectSelection &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_484 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse3(const CGMapCamera &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_756 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse4(const CGMapObjectSelection &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_612 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse5(const CGMapObjectSelection &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_484 = value;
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

void CGMap2DStub::sendResponse7()
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x80000007);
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

void CGMap2DStub::sendResponse10()
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse11(const CGMap2DArea &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_796 = value;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendResponse12()
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DResponse *message = new CGMap2DResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        sendResponse(client, message);
    }
}
