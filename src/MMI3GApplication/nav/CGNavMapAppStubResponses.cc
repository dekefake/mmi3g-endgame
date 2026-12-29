/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGNavMapAppResponsenwEj=0x0807e738 _ZN19CGNavMapAppResponseC1ERK10CHBProcessij=0x081692a0 */
#include "CHBStub.h"

struct CGNavMapAppResponsePayload {
    int m_0[221];
    int m_884;
    int m_888[7];
};

class CGNavMapAppResponse : public CHBStubMessage {
public:
    CGNavMapAppResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavMapAppResponsePayload &payload() { return m_payload; }

private:
    CGNavMapAppResponsePayload m_payload;
};

class CGNavMapAppStub : public CHBStub {
public:
    void sendResponse2(const int &value) __asm__("FUN_081665cc");
};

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
