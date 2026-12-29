/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHMediaDblCtrlResponsenwEj=0x0807e738 _ZN24CSPHMediaDblCtrlResponseC1ERK10CHBProcessij=0x0918a9fc */
#include "CHBStubBase.h"

class CSPHMediaDblCtrlResponse : public CHBStubMessage {
public:
    CSPHMediaDblCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[1];
};

class CSPHMediaDblCtrlStub : public CHBStubBase {
public:
    CSPHMediaDblCtrlStub();
    CSPHMediaDblCtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09189d84");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09189c50");
};

CSPHMediaDblCtrlResponse *CSPHMediaDblCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaDblCtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHMediaDblCtrlStub::sendBusy(const CHBStubClient &client)
{
    CSPHMediaDblCtrlResponse *message = new CSPHMediaDblCtrlResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
