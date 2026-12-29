/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CGMapWindowManagerResponsenwEj=0x0807e738 _ZN26CGMapWindowManagerResponseC1ERK10CHBProcessij=0x080d24c0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CGMapWindowManagerResponsePayload {
    int m_0;
    CSGMapWindow m_4;
};

class CGMapWindowManagerResponse : public CHBStubMessage {
public:
    CGMapWindowManagerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGMapWindowManagerResponsePayload &payload() { return m_payload; }

private:
    CGMapWindowManagerResponsePayload m_payload;
};

class CGMapWindowManagerStub : public CHBStubBase {
public:
    CGMapWindowManagerStub();
    void sendResponse0(const int &value) __asm__("FUN_08d5ac94");
    void sendResponse1(const int &value1, const CSGMapWindow &value2) __asm__("FUN_08d5abec");
    void sendResponse2(const int &value) __asm__("FUN_08d5ab5c");
    void sendResponse3() __asm__("FUN_08d5aad8");
    void sendResponse4() __asm__("FUN_08d5aa54");
};

void CGMapWindowManagerStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapWindowManagerResponse *message = new CGMapWindowManagerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CGMapWindowManagerStub::sendResponse1(const int &value1, const CSGMapWindow &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapWindowManagerResponse *message = new CGMapWindowManagerResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CGMapWindowManagerStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapWindowManagerResponse *message = new CGMapWindowManagerResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CGMapWindowManagerStub::sendResponse3()
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapWindowManagerResponse *message = new CGMapWindowManagerResponse(receiver, CHBStubMessage::Response, 0x80000003);
        sendResponse(client, message);
    }
}

void CGMapWindowManagerStub::sendResponse4()
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapWindowManagerResponse *message = new CGMapWindowManagerResponse(receiver, CHBStubMessage::Response, 0x80000004);
        sendResponse(client, message);
    }
}
