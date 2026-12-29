/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGErrorMemoryCtrlResponsenwEj=0x0807e738 _ZN26CSGErrorMemoryCtrlResponseC1ERK10CHBProcessij=0x0902d18c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGErrorMemoryCtrlResponsePayload {
    int m_0;
    CErrorMemoryFilter m_4;
};

class CSGErrorMemoryCtrlResponse : public CHBStubMessage {
public:
    CSGErrorMemoryCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGErrorMemoryCtrlResponsePayload &payload() { return m_payload; }

private:
    CSGErrorMemoryCtrlResponsePayload m_payload;
};

class CSGErrorMemoryCtrlStub : public CHBStubBase {
public:
    CSGErrorMemoryCtrlStub();
    void sendResponse0(const int &value) __asm__("FUN_0902be80");
    void sendResponse1(const int &value) __asm__("FUN_0902bdf0");
    void sendResponse2(const int &value1, const CErrorMemoryFilter &value2) __asm__("FUN_0902c1e0");
    void sendResponse3(const int &value) __asm__("FUN_0902bfa0");
    void sendResponse4(const int &value) __asm__("FUN_0902bf10");
    void sendResponse5(const int &value) __asm__("FUN_0902c0c0");
    void sendResponse6(const int &value) __asm__("FUN_0902c150");
    void sendResponse7(const int &value) __asm__("FUN_0902c030");
};

void CSGErrorMemoryCtrlStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse2(const int &value1, const CErrorMemoryFilter &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGErrorMemoryCtrlStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGErrorMemoryCtrlResponse *message = new CSGErrorMemoryCtrlResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}
