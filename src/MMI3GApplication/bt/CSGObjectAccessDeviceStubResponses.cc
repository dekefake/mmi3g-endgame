/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGObjectAccessDeviceResponsenwEj=0x0807e738 _ZN29CSGObjectAccessDeviceResponseC1ERK10CHBProcessij=0x084c9e18 */
#include "CHBStub.h"

struct CSGObjectAccessDeviceResponseValues {
    int m_0;
    int m_4;
    int m_8[6];
    int m_32;
    int m_36;
    int m_40[5];
    int m_60;
    int m_64[37];
};

struct CSGObjectAccessDeviceResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12[5];
    int m_32;
    int m_36;
    int m_40[6];
    CSGObjectAccessDeviceResponseValues m_values;
};

class CSGObjectAccessDeviceResponse : public CHBStubMessage {
public:
    CSGObjectAccessDeviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGObjectAccessDeviceResponsePayload &payload() { return m_payload; }
    CSGObjectAccessDeviceResponseValues &values() { return m_payload.m_values; }

private:
    CSGObjectAccessDeviceResponsePayload m_payload;
};

class CSGObjectAccessDeviceStub : public CHBStub {
public:
    void sendResponse54(const int &value) __asm__("FUN_084c606c");
    void sendResponse45(const int &value) __asm__("FUN_084c632c");
    void sendResponse52(const int &value) __asm__("FUN_084c63c0");
    void sendResponse44(const int &value) __asm__("FUN_084c6454");
    void sendResponse42(const int &value) __asm__("FUN_084c6590");
    void sendResponse41(const int &value) __asm__("FUN_084c6624");
    void sendResponse37(const int &value) __asm__("FUN_084c6c30");
    void sendResponse36(const int &value) __asm__("FUN_084c6cc4");
    void sendResponse34(const int &value) __asm__("FUN_084c6dfc");
    void sendResponse31(const int &value) __asm__("FUN_084c70b8");
    void sendResponse30(const int &value) __asm__("FUN_084c714c");
    void sendResponse29(const int &a, const int &b) __asm__("FUN_084c71e0");
    void sendResponse28(const int &value) __asm__("FUN_084c7284");
    void sendResponse10(const int &a, const int &b) __asm__("FUN_084c7470");
    void sendResponse25(const int &value) __asm__("FUN_084c7514");
    void sendResponse24(const int &value) __asm__("FUN_084c75a8");
    void sendResponse23(const int &a, const int &b) __asm__("FUN_084c763c");
    void sendResponse22(const int &value) __asm__("FUN_084c76e0");
    void sendResponse9(const int &a, const int &b) __asm__("FUN_084c7988");
    void sendResponse19(const int &value) __asm__("FUN_084c7a2c");
    void sendResponse18(const int &value) __asm__("FUN_084c7ac0");
    void sendResponse16(const int &value) __asm__("FUN_084c7bf8");
    void sendResponse8(const int &a, const int &b) __asm__("FUN_084c7df8");
    void sendResponse7(const int &value) __asm__("FUN_084c7e9c");
    void sendResponse6(const int &value) __asm__("FUN_084c7f30");
    void sendResponse5(const int &a, const int &b) __asm__("FUN_084c7fc4");
    void sendResponse4(const int &value) __asm__("FUN_084c8068");
    void sendResponse3(const int &a, const int &b) __asm__("FUN_084c80fc");
    void sendResponse0(const int &a, const int &b) __asm__("FUN_084c82f0");
};

void CSGObjectAccessDeviceStub::sendResponse54(const int &value)
{
    int client = findClient(0x80000036);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000036);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse45(const int &value)
{
    int client = findClient(0x8000002d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002d);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse52(const int &value)
{
    int client = findClient(0x80000034);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000034);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse44(const int &value)
{
    int client = findClient(0x8000002c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002c);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse42(const int &value)
{
    int client = findClient(0x8000002a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002a);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse41(const int &value)
{
    int client = findClient(0x80000029);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000029);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse37(const int &value)
{
    int client = findClient(0x80000025);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000025);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse36(const int &value)
{
    int client = findClient(0x80000024);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000024);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse34(const int &value)
{
    int client = findClient(0x80000022);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000022);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse31(const int &value)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse30(const int &value)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse29(const int &a, const int &b)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_4 = a;
        message->values().m_60 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse28(const int &value)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse10(const int &a, const int &b)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_4 = a;
        message->values().m_36 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse25(const int &value)
{
    int client = findClient(0x80000019);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000019);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse24(const int &value)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse23(const int &a, const int &b)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_4 = a;
        message->values().m_32 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse22(const int &value)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse9(const int &a, const int &b)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_4 = a;
        message->values().m_4 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse19(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse18(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse16(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse8(const int &a, const int &b)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_4 = a;
        message->payload().m_36 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse5(const int &a, const int &b)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_4 = a;
        message->payload().m_32 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse3(const int &a, const int &b)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = a;
        message->payload().m_32 = b;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse0(const int &a, const int &b)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = a;
        message->payload().m_8 = b;
        sendResponse(client, message);
    }
}
