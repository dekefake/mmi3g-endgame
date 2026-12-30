/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN28CSNCNavStatusControlResponsenwEj=0x0807e738 _ZN28CSNCNavStatusControlResponseC1ERK10CHBProcessij=0x081cdb34 */
#include "CHBStubBase.h"
#include "CSNCNavStatusControlData.h"

class CSNCNavStatusControlResponse : public CHBStubMessage {
public:
    CSNCNavStatusControlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavStatusControlData &payload() { return m_payload; }

private:
    CSNCNavStatusControlData m_payload;
};

class CSNCNavStatusControlStub : public CHBStubBase {
public:
    CSNCNavStatusControlStub();
    void sendResponse0(const CProxyHandle &value1, const unsigned char &value2) __asm__("FUN_08e4ef74");
    void sendResponse3(const unsigned char &value) __asm__("FUN_08e4ed5c");
    void sendResponse4(const unsigned char &value) __asm__("FUN_08e4ecc4");
    void sendResponse5(const CProxyHandle &value1, const unsigned char &value2, const CNavValue8defe44 &value3) __asm__("FUN_08e4ebf4");
    void sendResponse6(const CProxyHandle &value1, const CHBString &value2) __asm__("FUN_08e4eb34");
    void sendResponse7(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e4ea64");
    void sendResponse8(const CProxyHandle &value1, const CNavValue8defe44 &value2) __asm__("FUN_08e4e9a4");
    void sendResponse9(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e4e8f0");
};

void CSNCNavStatusControlStub::sendResponse0(const CProxyHandle &value1, const unsigned char &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_216 = value1;
        message->payload().m_228 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse3(const unsigned char &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_241 = value;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse4(const unsigned char &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_242 = value;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse5(const CProxyHandle &value1, const unsigned char &value2, const CNavValue8defe44 &value3)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_216 = value1;
        message->payload().m_243 = value2;
        message->payload().m_244 = value3;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse6(const CProxyHandle &value1, const CHBString &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_216 = value1;
        message->payload().m_280 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse7(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_216 = value1;
        message->payload().m_284 = value2;
        message->payload().m_288 = value3;
        message->payload().m_292 = value4;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse8(const CProxyHandle &value1, const CNavValue8defe44 &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_216 = value1;
        message->payload().m_296 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavStatusControlStub::sendResponse9(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavStatusControlResponse *message = new CSNCNavStatusControlResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_216 = value1;
        message->payload().m_332 = value2;
        sendResponse(client, message);
    }
}
