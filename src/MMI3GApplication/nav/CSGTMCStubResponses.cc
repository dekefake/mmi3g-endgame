/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGTMCResponsenwEj=0x0807e738 _ZN14CSGTMCResponseC1ERK10CHBProcessij=0x0810e6c4 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTMCResponsePayload {
    char m_pad0[64];
    CTmcMessageList m_64;
    CTmcEventDetailList m_228;
};

class CSGTMCResponse : public CHBStubMessage {
public:
    CSGTMCResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTMCResponsePayload &payload() { return m_payload; }

private:
    CSGTMCResponsePayload m_payload;
};

class CSGTMCStub : public CHBStubBase {
public:
    CSGTMCStub();
    void sendResponse0(const CTmcMessageList &value) __asm__("FUN_0810e0e0");
    void sendResponse1(const CTmcEventDetailList &value) __asm__("FUN_0810dad4");
};

void CSGTMCStub::sendResponse0(const CTmcMessageList &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTMCResponse *message = new CSGTMCResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_64 = value;
        sendResponse(client, message);
    }
}

void CSGTMCStub::sendResponse1(const CTmcEventDetailList &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTMCResponse *message = new CSGTMCResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_228 = value;
        sendResponse(client, message);
    }
}
