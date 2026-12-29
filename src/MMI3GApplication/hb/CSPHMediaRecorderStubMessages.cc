/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHMediaRecorderResponsenwEj=0x0807e738 _ZN25CSPHMediaRecorderResponseC1ERK10CHBProcessij=0x0919230c */
#include "CHBStubBase.h"

class CSPHMediaRecorderResponse : public CHBStubMessage {
public:
    CSPHMediaRecorderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[87];
};

class CSPHMediaRecorderStub : public CHBStubBase {
public:
    CSPHMediaRecorderStub();
    CSPHMediaRecorderResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0918f558");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0918f2b4");
};

CSPHMediaRecorderResponse *CSPHMediaRecorderStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaRecorderResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHMediaRecorderStub::sendBusy(const CHBStubClient &client)
{
    CSPHMediaRecorderResponse *message = new CSPHMediaRecorderResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
