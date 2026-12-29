/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSGTelephonyDevicePhoneResponsenwEj=0x0807e738 _ZN31CSGTelephonyDevicePhoneResponseC1ERK10CHBProcessij=0x084d9bfc */
#include "CHBStub.h"

struct CSGTelephonyDevicePhoneResponsePayload {
    int m_0[70];
    int m_280;
    int m_284[25];
    int m_384;
    int m_388[16];
};

class CSGTelephonyDevicePhoneResponse : public CHBStubMessage {
public:
    CSGTelephonyDevicePhoneResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDevicePhoneResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDevicePhoneResponsePayload m_payload;
};

class CSGTelephonyDevicePhoneStub : public CHBStub {
public:
    void sendResponse50(const int &value) __asm__("FUN_084d4878");
    void sendResponse32(const int &value) __asm__("FUN_084d542c");
    void sendResponse30(const int &value) __asm__("FUN_084d5564");
    void sendResponse29(const int &value) __asm__("FUN_084d55fc");
    void sendResponse18(const int &value) __asm__("FUN_084d5694");
    void sendResponse17(const int &value) __asm__("FUN_084d572c");
    void sendResponse28(const int &value) __asm__("FUN_084d592c");
    void sendResponse27(const int &value) __asm__("FUN_084d59c4");
    void sendResponse26(const int &value) __asm__("FUN_084d5a5c");
    void sendResponse23(const int &value) __asm__("FUN_084d5af4");
    void sendResponse19(const int &value) __asm__("FUN_084d5dc0");
    void sendResponse15(const int &value) __asm__("FUN_084d5f08");
    void sendResponse13(const int &value) __asm__("FUN_084d6044");
    void sendResponse11(const int &value) __asm__("FUN_084d6180");
    void sendResponse9(const int &value) __asm__("FUN_084d62d8");
    void sendResponse5(const int &value) __asm__("FUN_084d659c");
};

void CSGTelephonyDevicePhoneStub::sendResponse50(const int &value)
{
    int client = findClient(0x80000032);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000032);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse32(const int &value)
{
    int client = findClient(0x80000020);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000020);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse30(const int &value)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse29(const int &value)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse18(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_384 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse17(const int &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse28(const int &value)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_384 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse27(const int &value)
{
    int client = findClient(0x8000001b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001b);
        message->payload().m_384 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse26(const int &value)
{
    int client = findClient(0x8000001a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001a);
        message->payload().m_384 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse23(const int &value)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse19(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse15(const int &value)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_280 = value;
        sendResponse(client, message);
    }
}
