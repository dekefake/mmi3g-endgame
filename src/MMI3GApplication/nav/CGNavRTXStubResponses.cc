/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGNavRTXResponsenwEj=0x0807e738 _ZN16CGNavRTXResponseC1ERK10CHBProcessij=0x0818042c */
#include "CHBStub.h"

struct CGNavRTXResponsePayload {
    int m_0[222];
    int m_888;
};

class CGNavRTXResponse : public CHBStubMessage {
public:
    CGNavRTXResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavRTXResponsePayload &payload() { return m_payload; }

private:
    CGNavRTXResponsePayload m_payload;
};

class CGNavRTXStub : public CHBStub {
public:
    void sendResponse2(const int &value) __asm__("FUN_0817f588");
};

void CGNavRTXStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRTXResponse *message = new CGNavRTXResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_888 = value;
        sendResponse(client, message);
    }
}
