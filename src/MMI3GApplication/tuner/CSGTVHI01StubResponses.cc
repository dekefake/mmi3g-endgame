/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTVHI01ResponsenwEj=0x0807e738 _ZN17CSGTVHI01ResponseC1ERK10CHBProcessij=0x08479480 */
#include "CHBStubBase.h"

struct CSGTVHI01ResponsePayload {
    char m_pad0[412];
    int m_412;
};

class CSGTVHI01Response : public CHBStubMessage {
public:
    CSGTVHI01Response(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTVHI01ResponsePayload &payload() { return m_payload; }

private:
    CSGTVHI01ResponsePayload m_payload;
};

class CSGTVHI01Stub : public CHBStubBase {
public:
    CSGTVHI01Stub();
    void sendResponse0(const int &value) __asm__("FUN_0847640c");
    void sendResponse1(const int &value) __asm__("FUN_08476374");
    void sendResponse2(const int &value) __asm__("FUN_08476244");
    void sendResponse3(const int &value) __asm__("FUN_084761ac");
    void sendResponse4(const int &value) __asm__("FUN_0847607c");
    void sendResponse5(const int &value) __asm__("FUN_08475f4c");
    void sendResponse6(const int &value) __asm__("FUN_08475eb4");
    void sendResponse7(const int &value) __asm__("FUN_08475e1c");
    void sendResponse8(const int &value) __asm__("FUN_08475cec");
    void sendResponse9(const int &value) __asm__("FUN_08475c54");
    void sendResponse10(const int &value) __asm__("FUN_08475bbc");
    void sendResponse11(const int &value) __asm__("FUN_08475b24");
    void sendResponse12(const int &value) __asm__("FUN_08475d84");
    void sendResponse13(const int &value) __asm__("FUN_08475fe4");
    void sendResponse14(const int &value) __asm__("FUN_084762dc");
    void sendResponse15(const int &value) __asm__("FUN_08475a8c");
    void sendResponse16(const int &value) __asm__("FUN_084759f4");
    void sendResponse17(const int &value) __asm__("FUN_08476114");
    void sendResponse18(const int &value) __asm__("FUN_0847595c");
    void sendResponse19(const int &value) __asm__("FUN_084758c4");
    void sendResponse20(const int &value) __asm__("FUN_0847582c");
};

void CSGTVHI01Stub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse10(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse12(const int &value)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse14(const int &value)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse15(const int &value)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse16(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse17(const int &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse18(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse19(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSGTVHI01Stub::sendResponse20(const int &value)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTVHI01Response *message = new CSGTVHI01Response(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}
