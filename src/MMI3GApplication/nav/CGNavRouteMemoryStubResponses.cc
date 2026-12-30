/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CGNavRouteMemoryResponsenwEj=0x0807e738 _ZN24CGNavRouteMemoryResponseC1ERK10CHBProcessij=0x0817e530 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CGNavRouteMemoryResponsePayload {
    char m_pad0[108];
    int m_108;
    CGNavMetaDataVector m_112;
    char m_pad156[456];
};

class CGNavRouteMemoryResponse : public CHBStubMessage {
public:
    CGNavRouteMemoryResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavRouteMemoryResponsePayload &payload() { return m_payload; }

private:
    CGNavRouteMemoryResponsePayload m_payload;
};

class CGNavRouteMemoryStub : public CHBStubBase {
public:
    CGNavRouteMemoryStub();
    void sendResponse4(const CGNavMetaDataVector &value1, const int &value2) __asm__("FUN_0817d758");
    void responseRM_ReplaceRoutesResult(const int &value) __asm__("FUN_0817ce4c");
};

void CGNavRouteMemoryStub::sendResponse4(const CGNavMetaDataVector &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRouteMemoryResponse *message = new CGNavRouteMemoryResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_112 = value1;
        message->payload().m_108 = value2;
        sendResponse(client, message);
    }
}

void CGNavRouteMemoryStub::responseRM_ReplaceRoutesResult(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRouteMemoryResponse *message = new CGNavRouteMemoryResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_108 = value;
        sendResponse(client, message);
    }
}
