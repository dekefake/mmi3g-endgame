/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGDTCPSetupResponsenwEj=0x0807e738 _ZN20CSGDTCPSetupResponseC1ERK10CHBProcessij=0x0848d428 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGDTCPSetupResponsePayload {
    CHBByteBuffer m_0;
    CHBByteBuffer m_24;
};

class CSGDTCPSetupResponse : public CHBStubMessage {
public:
    CSGDTCPSetupResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDTCPSetupResponsePayload &payload() { return m_payload; }

private:
    CSGDTCPSetupResponsePayload m_payload;
};

class CSGDTCPSetupStub : public CHBStubBase {
public:
    CSGDTCPSetupStub();
    void sendResponse0(const CHBByteBuffer &value) __asm__("FUN_08fd22cc");
    void sendResponse1(const CHBByteBuffer &value) __asm__("FUN_08fd21ac");
    void sendResponse2() __asm__("FUN_08fd2368");
    void sendResponse3() __asm__("FUN_08fd2248");
    void sendResponse4() __asm__("FUN_08fd2128");
    void sendResponse5() __asm__("FUN_08fd20a4");
};

void CSGDTCPSetupStub::sendResponse0(const CHBByteBuffer &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGDTCPSetupStub::sendResponse1(const CHBByteBuffer &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_24 = value;
        sendResponse(client, message);
    }
}

void CSGDTCPSetupStub::sendResponse2()
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000002);
        sendResponse(client, message);
    }
}

void CSGDTCPSetupStub::sendResponse3()
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000003);
        sendResponse(client, message);
    }
}

void CSGDTCPSetupStub::sendResponse4()
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000004);
        sendResponse(client, message);
    }
}

void CSGDTCPSetupStub::sendResponse5()
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPSetupResponse *message = new CSGDTCPSetupResponse(receiver, CHBStubMessage::Response, 0x80000005);
        sendResponse(client, message);
    }
}
