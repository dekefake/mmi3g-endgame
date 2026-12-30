/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGNavMapAppResponsenwEj=0x0807e738 _ZN19CGNavMapAppResponseC1ERK10CHBProcessij=0x081692a0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CGNavMapAppResponsePayload {
    char m_pad0[704];
    CGMapSelectedObject m_704;
    int m_884;
    CUnsignedIntList m_888;
    char m_pad904[12];
};

class CGNavMapAppResponse : public CHBStubMessage {
public:
    CGNavMapAppResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavMapAppResponsePayload &payload() { return m_payload; }

private:
    CGNavMapAppResponsePayload m_payload;
};

class CGNavMapAppStub : public CHBStubBase {
public:
    CGNavMapAppStub();
    void sendResponse1(const CGMapSelectedObject &value) __asm__("FUN_08166940");
    void sendResponse2(const int &value) __asm__("FUN_081665cc");
    void sendResponse3(const CUnsignedIntList &value) __asm__("FUN_0816677c");
};

void CGNavMapAppStub::sendResponse1(const CGMapSelectedObject &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavMapAppResponse *message = new CGNavMapAppResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_704 = value;
        sendResponse(client, message);
    }
}

void CGNavMapAppStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavMapAppResponse *message = new CGNavMapAppResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_884 = value;
        sendResponse(client, message);
    }
}

void CGNavMapAppStub::sendResponse3(const CUnsignedIntList &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavMapAppResponse *message = new CGNavMapAppResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_888 = value;
        sendResponse(client, message);
    }
}
