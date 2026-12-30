/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSGPersistencyAdminResponsenwEj=0x0807e738 _ZN27CSGPersistencyAdminResponseC1ERK10CHBProcessij=0x085269ac */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGPersistencyAdminResponsePayload {
    char m_pad0[12];
    int m_12;
    CHBString m_16;
    unsigned char m_20;
    unsigned char m_21;
    CInterfaceVersion m_22;
    CHBByteBuffer m_28;
    int m_52;
    unsigned char m_56;
};

class CSGPersistencyAdminResponse : public CHBStubMessage {
public:
    CSGPersistencyAdminResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGPersistencyAdminResponsePayload &payload() { return m_payload; }

private:
    CSGPersistencyAdminResponsePayload m_payload;
};

class CSGPersistencyAdminStub : public CHBStubBase {
public:
    CSGPersistencyAdminStub();
    void sendResponse0(const int &value) __asm__("FUN_08526144");
    void sendResponse1(const int &value) __asm__("FUN_085260b0");
    void sendResponse2(const int &value) __asm__("FUN_08525ce4");
    void sendResponse3(const int &value) __asm__("FUN_08525c50");
    void sendResponse4(const CHBString &value1, const unsigned char &value2, const unsigned char &value3, const CInterfaceVersion &value4, const CHBByteBuffer &value5) __asm__("FUN_08525fd0");
    void sendResponse6(const CHBString &value1, const unsigned char &value2, const CInterfaceVersion &value3, const CHBByteBuffer &value4) __asm__("FUN_08525e34");
    void sendResponse8(const int &value) __asm__("FUN_08525bbc");
    void sendResponse9(const unsigned char &value) __asm__("FUN_08525b28");
};

void CSGPersistencyAdminStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse4(const CHBString &value1, const unsigned char &value2, const unsigned char &value3, const CInterfaceVersion &value4, const CHBByteBuffer &value5)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value1;
        message->payload().m_20 = value2;
        message->payload().m_21 = value3;
        message->payload().m_22 = value4;
        message->payload().m_28 = value5;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse6(const CHBString &value1, const unsigned char &value2, const CInterfaceVersion &value3, const CHBByteBuffer &value4)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_16 = value1;
        message->payload().m_21 = value2;
        message->payload().m_22 = value3;
        message->payload().m_28 = value4;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_52 = value;
        sendResponse(client, message);
    }
}

void CSGPersistencyAdminStub::sendResponse9(const unsigned char &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGPersistencyAdminResponse *message = new CSGPersistencyAdminResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_56 = value;
        sendResponse(client, message);
    }
}
