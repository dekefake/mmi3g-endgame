/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGTelephonyResponsenwEj=0x0807e738 _ZN20CSGTelephonyResponseC1ERK10CHBProcessij=0x084711c0 */
#include "CHBStubBase.h"

struct CSGTelephonyResponsePayload {
    char m_pad0[472];
    int m_472;
    int m_476;
    int m_480;
    int m_484;
    unsigned char m_488;
    int m_492;
    int m_496;
    int m_500;
    int m_504;
    int m_508;
    int m_512;
    int m_516;
    int m_520;
    int m_524;
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    int m_544;
};

class CSGTelephonyResponse : public CHBStubMessage {
public:
    CSGTelephonyResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyResponsePayload m_payload;
};

class CSGTelephonyStub : public CHBStubBase {
public:
    CSGTelephonyStub();
    void sendResponse0(const int &value) __asm__("FUN_0846d750");
    void sendResponse1(const int &value) __asm__("FUN_0846d6b8");
    void sendResponse2(const int &value1, const unsigned char &value2) __asm__("FUN_0846d578");
    void sendResponse3(const int &value) __asm__("FUN_0846d020");
    void sendResponse4(const int &value) __asm__("FUN_0846d0b8");
    void sendResponse5(const int &value) __asm__("FUN_0846d150");
    void sendResponse6(const int &value) __asm__("FUN_0846d1e8");
    void sendResponse7(const int &value) __asm__("FUN_0846d3b0");
    void sendResponse8(const int &value) __asm__("FUN_0846d4e0");
    void sendResponse9(const int &value) __asm__("FUN_0846d318");
    void sendResponse10(const int &value) __asm__("FUN_0846d280");
    void sendResponse11(const int &value) __asm__("FUN_0846cf88");
    void sendResponse12(const int &value) __asm__("FUN_0846cef0");
    void sendResponse13(const int &value) __asm__("FUN_0846d620");
    void sendResponse14(const int &value) __asm__("FUN_0846ce58");
    void sendResponse15(const int &value) __asm__("FUN_0846d448");
    void sendResponse16(const int &value) __asm__("FUN_0846cdc0");
    void sendResponse17(const int &value) __asm__("FUN_0846cd28");
};

void CSGTelephonyStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_472 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_476 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse2(const int &value1, const unsigned char &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_484 = value1;
        message->payload().m_488 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_524 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_520 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_516 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_512 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_500 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_492 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_504 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse10(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_508 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_528 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse12(const int &value)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_532 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_480 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse14(const int &value)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_536 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse15(const int &value)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_496 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse16(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_540 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyStub::sendResponse17(const int &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyResponse *message = new CSGTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_544 = value;
        sendResponse(client, message);
    }
}
