/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHConManResponsenwEj=0x0807e738 _ZN18CSPHConManResponseC1ERK10CHBProcessij=0x09167cd0 */
#include "CHBStubBase.h"

struct CSPHConManResponsePayload {
    char m_pad0[4];
};

class CSPHConManResponse : public CHBStubMessage {
public:
    CSPHConManResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHConManResponsePayload &payload() { return m_payload; }

private:
    CSPHConManResponsePayload m_payload;
};

class CSPHConManStub : public CHBStubBase {
public:
    CSPHConManStub();
    CSPHConManResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09167134");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09167004");
    void sendResponse0() __asm__("FUN_09167174");
};

void CSPHConManStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHConManResponse *message = new CSPHConManResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}

CSPHConManResponse *CSPHConManStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHConManResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHConManStub::sendBusy(const CHBStubClient &client)
{
    CSPHConManResponse *message = new CSPHConManResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
