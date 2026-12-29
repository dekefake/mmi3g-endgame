/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGDTCPResponsenwEj=0x0807e738 _ZN14CGDTCPResponseC1ERK10CHBProcessij=0x08452004 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CGDTCPResponsePayload {
    char m_pad0[8];
    int m_8;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    CHBByteBuffer m_20;
    unsigned char m_44;
    unsigned char m_45;
    char m_pad46[6];
};

class CGDTCPResponse : public CHBStubMessage {
public:
    CGDTCPResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGDTCPResponsePayload &payload() { return m_payload; }

private:
    CGDTCPResponsePayload m_payload;
};

class CGDTCPStub : public CHBStubBase {
public:
    CGDTCPStub();
    void sendResponse0(const int &value) __asm__("FUN_08450d14");
    void sendResponse1(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4) __asm__("FUN_08450c54");
    void sendResponse2(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4) __asm__("FUN_08450b94");
    void sendResponse3(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const CHBByteBuffer &value6) __asm__("FUN_08450ab8");
    void sendResponse4(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4) __asm__("FUN_084509f8");
    void sendResponse5(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6) __asm__("FUN_08450920");
    void sendResponse6(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6) __asm__("FUN_08450848");
    void sendResponse7(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6) __asm__("FUN_08450674");
    void sendResponse8(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6, const unsigned char &value7, const CHBByteBuffer &value8) __asm__("FUN_0845074c");
};

void CGDTCPStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse1(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_14 = value3;
        message->payload().m_15 = value4;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse2(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_14 = value3;
        message->payload().m_15 = value4;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse3(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const CHBByteBuffer &value6)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_14 = value3;
        message->payload().m_15 = value4;
        message->payload().m_16 = value5;
        message->payload().m_20 = value6;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse4(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_14 = value3;
        message->payload().m_15 = value4;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse5(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_44 = value3;
        message->payload().m_14 = value4;
        message->payload().m_15 = value5;
        message->payload().m_45 = value6;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse6(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_44 = value3;
        message->payload().m_14 = value4;
        message->payload().m_15 = value5;
        message->payload().m_45 = value6;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse7(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_44 = value3;
        message->payload().m_14 = value4;
        message->payload().m_15 = value5;
        message->payload().m_45 = value6;
        sendResponse(client, message);
    }
}

void CGDTCPStub::sendResponse8(const unsigned char &value1, const unsigned char &value2, const unsigned char &value3, const unsigned char &value4, const unsigned char &value5, const unsigned char &value6, const unsigned char &value7, const CHBByteBuffer &value8)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGDTCPResponse *message = new CGDTCPResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_12 = value1;
        message->payload().m_13 = value2;
        message->payload().m_44 = value3;
        message->payload().m_14 = value4;
        message->payload().m_15 = value5;
        message->payload().m_45 = value6;
        message->payload().m_16 = value7;
        message->payload().m_20 = value8;
        sendResponse(client, message);
    }
}
