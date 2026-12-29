/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGDisplayManagementResponsenwEj=0x0807e738 _ZN28CSGDisplayManagementResponseC1ERK10CHBProcessij=0x085f6634 */
#include "CHBStub.h"

struct CSGDisplayManagementResponsePayload {
    int m_0;
    int m_4[2];
    int m_12;
    int m_16;
    int m_20;
    int m_24[4];
};

class CSGDisplayManagementResponse : public CHBStubMessage {
public:
    CSGDisplayManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDisplayManagementResponsePayload &payload() { return m_payload; }

private:
    CSGDisplayManagementResponsePayload m_payload;
};

class CSGDisplayManagementStub : public CHBStub {
public:
    void sendResponse4(const int &a, const int &b) __asm__("FUN_085f4dcc");
    void sendResponse1(const int &a, const int &b) __asm__("FUN_085f4e6c");
    void sendResponse0(const int &a, const int &b) __asm__("FUN_085f4f0c");
    void sendResponse3(const int &a, const int &b) __asm__("FUN_085f4fac");
};

void CSGDisplayManagementStub::sendResponse4(const int &a, const int &b)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = a;
        message->payload().m_20 = b;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse1(const int &a, const int &b)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = a;
        message->payload().m_16 = b;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse0(const int &a, const int &b)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = a;
        message->payload().m_16 = b;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse3(const int &a, const int &b)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = a;
        message->payload().m_16 = b;
        sendResponse(client, message);
    }
}
