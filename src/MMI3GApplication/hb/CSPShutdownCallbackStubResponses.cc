/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPShutdownCallbackResponsenwEj=0x0807e738 _ZN27CSPShutdownCallbackResponseC1ERK10CHBProcessij=0x091ca158 */
#include "CHBStub.h"

struct CSPShutdownCallbackResponsePayload {
    char m_pad0[4];
    int m_4;
};

class CSPShutdownCallbackResponse : public CHBStubMessage {
public:
    CSPShutdownCallbackResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPShutdownCallbackResponsePayload &payload() { return m_payload; }

private:
    CSPShutdownCallbackResponsePayload m_payload;
};

class CSPShutdownCallbackStub : public CHBStub {
public:
    void sendResponse0(const int &value) __asm__("FUN_091c9458");
};

void CSPShutdownCallbackStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPShutdownCallbackResponse *message = new CSPShutdownCallbackResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
