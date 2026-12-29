/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGDisplayManagementResponsenwEj=0x0807e738 _ZN28CSGDisplayManagementResponseC1ERK10CHBProcessij=0x085f6634 */
#include "CHBStubBase.h"

struct CSGDisplayManagementResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CSGDisplayManagementResponse : public CHBStubMessage {
public:
    CSGDisplayManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDisplayManagementResponsePayload &payload() { return m_payload; }

private:
    CSGDisplayManagementResponsePayload m_payload;
};

class CSGDisplayManagementStub : public CHBStubBase {
public:
    CSGDisplayManagementStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_085f4f0c");
    void sendResponse1(const int &value1, const int &value2) __asm__("FUN_085f4e6c");
    void sendResponse2(const int &value1, const int &value2, const int &value3) __asm__("FUN_085f504c");
    void sendResponse3(const int &value1, const int &value2) __asm__("FUN_085f4fac");
    void sendResponse4(const int &value1, const int &value2) __asm__("FUN_085f4dcc");
    void sendResponse5(const int &value1, const int &value2, const int &value3) __asm__("FUN_085f4d20");
    void sendResponse6(const int &value1, const int &value2, const int &value3) __asm__("FUN_085f4c74");
    void sendResponse7(const int &value1, const int &value2, const int &value3) __asm__("FUN_085f4bc8");
    void sendResponse8(const int &value1, const int &value2, const int &value3) __asm__("FUN_085f4b1c");
};

void CSGDisplayManagementStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse1(const int &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse2(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse3(const int &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse4(const int &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value1;
        message->payload().m_20 = value2;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse5(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        message->payload().m_24 = value3;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse6(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        message->payload().m_28 = value3;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse7(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        message->payload().m_32 = value3;
        sendResponse(client, message);
    }
}

void CSGDisplayManagementStub::sendResponse8(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDisplayManagementResponse *message = new CSGDisplayManagementResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        message->payload().m_36 = value3;
        sendResponse(client, message);
    }
}
