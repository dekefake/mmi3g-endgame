/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGMmeDVDResponsenwEj=0x0807e738 _ZN17CSGMmeDVDResponseC1ERK10CHBProcessij=0x08459ecc */
#include "CHBStubBase.h"

struct CSGMmeDVDResponsePayload {
    char m_pad0[188];
    int m_188;
};

class CSGMmeDVDResponse : public CHBStubMessage {
public:
    CSGMmeDVDResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmeDVDResponsePayload &payload() { return m_payload; }

private:
    CSGMmeDVDResponsePayload m_payload;
};

class CSGMmeDVDStub : public CHBStubBase {
public:
    CSGMmeDVDStub();
    void sendResponse2(const int &value) __asm__("FUN_08457e18");
};

void CSGMmeDVDStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeDVDResponse *message = new CSGMmeDVDResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_188 = value;
        sendResponse(client, message);
    }
}
