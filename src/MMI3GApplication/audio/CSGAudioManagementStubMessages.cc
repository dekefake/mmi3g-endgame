/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGAudioManagementResponsenwEj=0x0807e738 _ZN26CSGAudioManagementResponseC1ERK10CHBProcessij=0x08391e80 */
#include "CHBStubBase.h"

class CSGAudioManagementResponse : public CHBStubMessage {
public:
    CSGAudioManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[34];
};

class CSGAudioManagementStub : public CHBStubBase {
public:
    CSGAudioManagementStub();
    CSGAudioManagementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0838f338");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0838ee80");
};

CSGAudioManagementResponse *CSGAudioManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSGAudioManagementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSGAudioManagementStub::sendBusy(const CHBStubClient &client)
{
    CSGAudioManagementResponse *message = new CSGAudioManagementResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
