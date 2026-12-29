/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CGNavRouteMemoryResponsenwEj=0x0807e738 _ZN24CGNavRouteMemoryResponseC1ERK10CHBProcessij=0x0817e530 */
#include "CHBStub.h"

struct CGNavRouteMemoryResponseValues {
    int m_0[11];
    int m_44;
    int m_48[125];
};

struct CGNavRouteMemoryResponsePayload {
    int m_0[16];
    CGNavRouteMemoryResponseValues m_values;
};

class CGNavRouteMemoryResponse : public CHBStubMessage {
public:
    CGNavRouteMemoryResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavRouteMemoryResponsePayload &payload() { return m_payload; }
    CGNavRouteMemoryResponseValues &values() { return m_payload.m_values; }

private:
    CGNavRouteMemoryResponsePayload m_payload;
};

class CGNavRouteMemoryStub : public CHBStub {
public:
    void sendReplaceRoutesResult(const int &value) __asm__("FUN_0817ce4c");
};

void CGNavRouteMemoryStub::sendReplaceRoutesResult(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRouteMemoryResponse *message = new CGNavRouteMemoryResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->values().m_44 = value;
        sendResponse(client, message);
    }
}
