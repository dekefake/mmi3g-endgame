/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHddMgrResponsenwEj=0x0807e738 _ZN15CHddMgrResponseC1ERK10CHBProcessij=0x0852d4c0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHddMgrResponsePayload {
    char m_pad0[344];
    int m_344;
    int m_348;
    SHddIdentity m_352;
    SHddPartitions m_404;
    int m_416;
    SHddErrorLog m_420;
    int m_444;
    int m_448;
    int m_452;
    int m_456;
    SHddAccessLog m_460;
    SHddAccessLog m_488;
    SHddAccessLog m_516;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
    SHddSmartData m_560;
};

class CHddMgrResponse : public CHBStubMessage {
public:
    CHddMgrResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHddMgrResponsePayload &payload() { return m_payload; }

private:
    CHddMgrResponsePayload m_payload;
};

class CHddMgrStub : public CHBStubBase {
public:
    CHddMgrStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_0853b630");
    void sendResponse1(const int &value1, const int &value2) __asm__("FUN_0853b588");
    void sendResponse2(const int &value1, const int &value2) __asm__("FUN_0853b8e8");
    void sendResponse3(const SHddIdentity &value1, const int &value2) __asm__("FUN_0853beb0");
    void sendResponse4(const SHddPartitions &value1, const int &value2) __asm__("FUN_0853b834");
    void sendResponse5(const int &value1, const int &value2) __asm__("FUN_0853b78c");
    void sendResponse6(const SHddErrorLog &value1, const int &value2) __asm__("FUN_0853b6d8");
    void sendResponse7(const int &value1, const int &value2) __asm__("FUN_0853b4e0");
    void sendResponse8(const int &value1, const int &value2) __asm__("FUN_0853b438");
    void sendResponse9(const SHddAccessLog &value1, const int &value2) __asm__("FUN_0853b384");
    void sendResponse10(const SHddAccessLog &value1, const int &value2) __asm__("FUN_0853b2d0");
    void sendResponse11(const SHddAccessLog &value1, const int &value2) __asm__("FUN_0853b21c");
    void sendResponse12(const int &value1, const int &value2) __asm__("FUN_0853b170");
    void sendResponse13(const int &value) __asm__("FUN_0853b0d8");
    void sendResponse14(const int &value) __asm__("FUN_0853b040");
    void sendResponse15(const int &value1, const int &value2) __asm__("FUN_0853af94");
    void sendResponse16(const int &value1, const int &value2, const int &value3) __asm__("FUN_0853aedc");
    void sendResponse17(const int &value1, const int &value2, const int &value3) __asm__("FUN_0853ae24");
    void sendResponse18(const SHddSmartData &value1, const int &value2) __asm__("FUN_0853bf64");
};

void CHddMgrStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_444 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse1(const int &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_448 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse2(const int &value1, const int &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_344 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse3(const SHddIdentity &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_352 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse4(const SHddPartitions &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_404 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse5(const int &value1, const int &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_416 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse6(const SHddErrorLog &value1, const int &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_420 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse7(const int &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_452 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse8(const int &value1, const int &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_456 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse9(const SHddAccessLog &value1, const int &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_460 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse10(const SHddAccessLog &value1, const int &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_488 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse11(const SHddAccessLog &value1, const int &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_516 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse12(const int &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_544 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_348 = value;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse14(const int &value)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_348 = value;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse15(const int &value1, const int &value2)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_548 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse16(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_552 = value1;
        message->payload().m_556 = value2;
        message->payload().m_348 = value3;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse17(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_552 = value1;
        message->payload().m_556 = value2;
        message->payload().m_348 = value3;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse18(const SHddSmartData &value1, const int &value2)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_560 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}
