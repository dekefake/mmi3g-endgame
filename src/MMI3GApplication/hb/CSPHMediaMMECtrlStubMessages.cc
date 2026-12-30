/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHMediaMMECtrlResponsenwEj=0x0807e738 _ZN24CSPHMediaMMECtrlResponseC1ERK10CHBProcessij=0x0918beac */
#include "CHBStubBase.h"

class CSPHMediaMMECtrlResponse : public CHBStubMessage {
public:
    CSPHMediaMMECtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[2];
};

class CSPHMediaMMECtrlStub : public CHBStubBase {
public:
    CSPHMediaMMECtrlStub();
    CSPHMediaMMECtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0918b174");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0918b038");
};

CSPHMediaMMECtrlResponse *CSPHMediaMMECtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaMMECtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHMediaMMECtrlStub::sendBusy(const CHBStubClient &client)
{
    CSPHMediaMMECtrlResponse *message = new CSPHMediaMMECtrlResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
