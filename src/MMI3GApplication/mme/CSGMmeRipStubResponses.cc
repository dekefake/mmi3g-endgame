/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGMmeRipResponsenwEj=0x0807e738 _ZN17CSGMmeRipResponseC1ERK10CHBProcessij=0x0845d418 */
#include "CHBStubBase.h"

struct CSGMmeRipResponsePayload {
    char m_pad0[132];
    int m_132;
    char m_pad136[32];
    int m_168;
};

class CSGMmeRipResponse : public CHBStubMessage {
public:
    CSGMmeRipResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmeRipResponsePayload &payload() { return m_payload; }

private:
    CSGMmeRipResponsePayload m_payload;
};

class CSGMmeRipStub : public CHBStubBase {
public:
    CSGMmeRipStub();
    void sendResponse2(const int &value1, const int &value2) __asm__("FUN_0845b358");
};

void CSGMmeRipStub::sendResponse2(const int &value1, const int &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeRipResponse *message = new CSGMmeRipResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_168 = value1;
        message->payload().m_132 = value2;
        sendResponse(client, message);
    }
}
