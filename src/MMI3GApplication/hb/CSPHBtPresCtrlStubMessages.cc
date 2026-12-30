/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHBtPresCtrlResponsenwEj=0x0807e738 _ZN22CSPHBtPresCtrlResponseC1ERK10CHBProcessij=0x0913a728 */
#include "CHBStubBase.h"

class CSPHBtPresCtrlResponse : public CHBStubMessage {
public:
    CSPHBtPresCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[12];
};

class CSPHBtPresCtrlStub : public CHBStubBase {
public:
    CSPHBtPresCtrlStub();
    CSPHBtPresCtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09138cc8");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09138a54");
};

CSPHBtPresCtrlResponse *CSPHBtPresCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHBtPresCtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHBtPresCtrlStub::sendBusy(const CHBStubClient &client)
{
    CSPHBtPresCtrlResponse *message = new CSPHBtPresCtrlResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
