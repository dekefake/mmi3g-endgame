/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGMmePlaybackResponsenwEj=0x0807e738 _ZN22CSGMmePlaybackResponseC1ERK10CHBProcessij=0x084637b0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGMmePlaybackResponsePayload {
    char m_pad0[244];
    CMmePlaybackResponse6 m_244;
    CMmePlaybackResponse5Value0 m_264;
    int m_312;
};

class CSGMmePlaybackResponse : public CHBStubMessage {
public:
    CSGMmePlaybackResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmePlaybackResponsePayload &payload() { return m_payload; }

private:
    CSGMmePlaybackResponsePayload m_payload;
};

class CSGMmePlaybackStub : public CHBStubBase {
public:
    CSGMmePlaybackStub();
    void sendResponse5(const CMmePlaybackResponse5Value0 &value1, const int &value2) __asm__("FUN_084618c0");
    void sendResponse6(const CMmePlaybackResponse6 &value) __asm__("FUN_08460ac8");
};

void CSGMmePlaybackStub::sendResponse5(const CMmePlaybackResponse5Value0 &value1, const int &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmePlaybackResponse *message = new CSGMmePlaybackResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_264 = value1;
        message->payload().m_312 = value2;
        sendResponse(client, message);
    }
}

void CSGMmePlaybackStub::sendResponse6(const CMmePlaybackResponse6 &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmePlaybackResponse *message = new CSGMmePlaybackResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_244 = value;
        sendResponse(client, message);
    }
}
