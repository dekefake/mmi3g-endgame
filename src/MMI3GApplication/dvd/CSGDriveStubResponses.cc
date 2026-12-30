/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGDriveResponsenwEj=0x0807e738 _ZN16CSGDriveResponseC1ERK10CHBProcessij=0x0844d9f4 */
#include "CHBStubBase.h"

struct CSGDriveResponsePayload {
    char m_pad0[116];
    int m_116;
    int m_120;
    int m_124;
};

class CSGDriveResponse : public CHBStubMessage {
public:
    CSGDriveResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDriveResponsePayload &payload() { return m_payload; }

private:
    CSGDriveResponsePayload m_payload;
};

class CSGDriveStub : public CHBStubBase {
public:
    CSGDriveStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_0844c07c");
    void sendResponse1(const int &value) __asm__("FUN_0844bfe4");
    void sendResponse2(const int &value) __asm__("FUN_0844bf4c");
    void sendResponse3(const int &value) __asm__("FUN_0844beb4");
    void sendResponse4(const int &value) __asm__("FUN_0844be1c");
};

void CSGDriveStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDriveResponse *message = new CSGDriveResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_116 = value1;
        message->payload().m_120 = value2;
        sendResponse(client, message);
    }
}

void CSGDriveStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDriveResponse *message = new CSGDriveResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

void CSGDriveStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDriveResponse *message = new CSGDriveResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

void CSGDriveStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDriveResponse *message = new CSGDriveResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

void CSGDriveStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDriveResponse *message = new CSGDriveResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}
