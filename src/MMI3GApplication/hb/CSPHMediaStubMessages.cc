/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHMediaResponsenwEj=0x0807e738 _ZN17CSPHMediaResponseC1ERK10CHBProcessij=0x0918712c */
#include "CHBStubBase.h"

class CSPHMediaResponse : public CHBStubMessage {
public:
    CSPHMediaResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[142];
};

class CSPHMediaStub : public CHBStubBase {
public:
    CSPHMediaStub();
    CSPHMediaResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09182b64");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0918275c");
};

CSPHMediaResponse *CSPHMediaStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHMediaStub::sendBusy(const CHBStubClient &client)
{
    CSPHMediaResponse *message = new CSPHMediaResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
