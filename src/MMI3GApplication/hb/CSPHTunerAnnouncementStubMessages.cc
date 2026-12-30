/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHTunerAnnouncementResponsenwEj=0x0807e738 _ZN29CSPHTunerAnnouncementResponseC1ERK10CHBProcessij=0x091be574 */
#include "CHBStubBase.h"

class CSPHTunerAnnouncementResponse : public CHBStubMessage {
public:
    CSPHTunerAnnouncementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[3];
};

class CSPHTunerAnnouncementStub : public CHBStubBase {
public:
    CSPHTunerAnnouncementStub();
    CSPHTunerAnnouncementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091bd478");
};

CSPHTunerAnnouncementResponse *CSPHTunerAnnouncementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTunerAnnouncementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
