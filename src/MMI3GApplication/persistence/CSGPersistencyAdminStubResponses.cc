/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSGPersistencyAdminResponsenwEj=0x0807e738 _ZN27CSGPersistencyAdminResponseC1ERK10CHBProcessij=0x085269ac */
#include "CHBStub.h"

struct CSGPersistencyAdminResponsePayload {
    int m_0[3];
    int m_12;
    int m_16[9];
    int m_52;
    int m_56;
};

class CSGPersistencyAdminResponse : public CHBStubMessage {
public:
    CSGPersistencyAdminResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGPersistencyAdminResponsePayload &payload() { return m_payload; }

private:
    CSGPersistencyAdminResponsePayload m_payload;
};

class CSGPersistencyAdminStub : public CHBStub {
public:
    void sendResponse8(const int &value) __asm__("FUN_08525bbc");
    void sendResponse3(const int &value) __asm__("FUN_08525c50");
    void sendResponse2(const int &value) __asm__("FUN_08525ce4");
    void sendResponse1(const int &value) __asm__("FUN_085260b0");
    void sendResponse0(const int &value) __asm__("FUN_08526144");
};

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
