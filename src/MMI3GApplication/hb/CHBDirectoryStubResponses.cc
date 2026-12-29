/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHBDirectoryResponsenwEj=0x0807e738 _ZN20CHBDirectoryResponseC1ERK10CHBProcessij=0x087151c4 */
#include "CHBStub.h"

struct CHBDirectoryResponsePayload {
    int m_0[451];
    int m_1804;
    int m_1808[105];
    int m_2228;
    int m_2232[28];
    int m_2344;
    int m_2348[42];
    int m_2516;
    int m_2520[2];
    int m_2528;
    int m_2532;
    int m_2536;
    int m_2540;
    int m_2544;
    int m_2548[6];
};

class CHBDirectoryResponse : public CHBStubMessage {
public:
    CHBDirectoryResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBDirectoryResponsePayload &payload() { return m_payload; }

private:
    CHBDirectoryResponsePayload m_payload;
};

class CHBDirectoryStub : public CHBStub {
public:
    void sendResponse39() __asm__("FUN_0870acd4");
    void sendResponse35() __asm__("FUN_0870af44");
    void sendResponse34(const int &value) __asm__("FUN_0870afcc");
    void sendResponse33(const int &value) __asm__("FUN_0870b064");
    void sendResponse31(const int &value) __asm__("FUN_0870b0fc");
    void sendResponse30(const int &value) __asm__("FUN_0870b194");
    void sendResponse28(const int &value) __asm__("FUN_0870b2d0");
    void sendResponse18(const int &value) __asm__("FUN_0870b8e0");
    void sendResponse16(const int &value) __asm__("FUN_0870ba20");
    void sendResponse14() __asm__("FUN_0870bb7c");
    void sendResponse1(const int &value) __asm__("FUN_0870bea8");
};

void CHBDirectoryStub::sendResponse39()
{
    int client = findClient(0x80000027);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000027);
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse35()
{
    int client = findClient(0x80000023);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000023);
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse34(const int &value)
{
    int client = findClient(0x80000022);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000022);
        message->payload().m_2544 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse33(const int &value)
{
    int client = findClient(0x80000021);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000021);
        message->payload().m_2540 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse31(const int &value)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_2532 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse30(const int &value)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_2528 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse28(const int &value)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_2516 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse18(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_2344 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse16(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_2228 = value;
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse14()
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        sendResponse(client, message);
    }
}

void CHBDirectoryStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDirectoryResponse *message = new CHBDirectoryResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_1804 = value;
        sendResponse(client, message);
    }
}
