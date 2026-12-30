/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN20CSNCNavRouteResponsenwEj=0x0807e738 _ZN20CSNCNavRouteResponseC1ERK10CHBProcessij=0x081d4c10 */
#include "CHBStubBase.h"
#include "CSNCNavRouteData.h"

class CSNCNavRouteResponse : public CHBStubMessage {
public:
    CSNCNavRouteResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavRouteData &payload() { return m_payload; }

private:
    CSNCNavRouteData m_payload;
};

class CSNCNavRouteStub : public CHBStubBase {
public:
    CSNCNavRouteStub();
    void sendResponse0(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e5374c");
    void sendResponse1(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e536a0");
    void sendResponse2(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e535f4");
    void sendResponse3(const CProxyHandle &value) __asm__("FUN_08e53558");
    void sendResponse5(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e533c4");
    void sendResponse7(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81d2b1c &value3) __asm__("FUN_08e53224");
    void sendResponse11(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e52f18");
    void sendResponse12(const unsigned char &value1, const unsigned char &value2, const unsigned &value3, const unsigned short &value4, const unsigned char &value5) __asm__("FUN_08e52e44");
    void sendResponse13(const CProxyHandle &value1, const unsigned short &value2, const CHBByteBuffer &value3) __asm__("FUN_08e52d7c");
    void sendResponse14(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e52cd0");
    void sendResponse16(const CProxyHandle &value1, const CHBByteBuffer &value2) __asm__("FUN_08e52b4c");
    void sendResponse17(const CProxyHandle &value1, const CNavLocation &value2) __asm__("FUN_08e52a94");
};

void CSNCNavRouteStub::sendResponse0(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse1(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse2(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse3(const CProxyHandle &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_52 = value;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse5(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse7(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81d2b1c &value3)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        message->payload().m_2356 = value3;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse11(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse12(const unsigned char &value1, const unsigned char &value2, const unsigned &value3, const unsigned short &value4, const unsigned char &value5)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_2424 = value1;
        message->payload().m_2425 = value2;
        message->payload().m_2428 = value3;
        message->payload().m_64 = value4;
        message->payload().m_2432 = value5;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse13(const CProxyHandle &value1, const unsigned short &value2, const CHBByteBuffer &value3)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_52 = value1;
        message->payload().m_64 = value2;
        message->payload().m_2436 = value3;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse14(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_52 = value1;
        message->payload().m_2460 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse16(const CProxyHandle &value1, const CHBByteBuffer &value2)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_52 = value1;
        message->payload().m_2472 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavRouteStub::sendResponse17(const CProxyHandle &value1, const CNavLocation &value2)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteResponse *message = new CSNCNavRouteResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_52 = value1;
        message->payload().m_2496 = value2;
        sendResponse(client, message);
    }
}
