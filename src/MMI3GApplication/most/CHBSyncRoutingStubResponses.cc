/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CHBSyncRoutingResponsenwEj=0x0807e738 _ZN22CHBSyncRoutingResponseC1ERK10CHBProcessij=0x08de89bc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHBSyncRoutingResponsePayload {
    char m_pad0[64];
    unsigned char m_64;
    CHBByteBuffer m_68;
    unsigned char m_92;
};

class CHBSyncRoutingResponse : public CHBStubMessage {
public:
    CHBSyncRoutingResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBSyncRoutingResponsePayload &payload() { return m_payload; }

private:
    CHBSyncRoutingResponsePayload m_payload;
};

class CHBSyncRoutingStub : public CHBStubBase {
public:
    CHBSyncRoutingStub();
    void sendResponse2(const unsigned char &value1, const CHBByteBuffer &value2) __asm__("FUN_08de7478");
    void sendResponse3(const unsigned char &value) __asm__("FUN_08de73e0");
};

void CHBSyncRoutingStub::sendResponse2(const unsigned char &value1, const CHBByteBuffer &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBSyncRoutingResponse *message = new CHBSyncRoutingResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_64 = value1;
        message->payload().m_68 = value2;
        sendResponse(client, message);
    }
}

void CHBSyncRoutingStub::sendResponse3(const unsigned char &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBSyncRoutingResponse *message = new CHBSyncRoutingResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_92 = value;
        sendResponse(client, message);
    }
}
