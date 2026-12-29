/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHTVTunerResponsenwEj=0x0807e738 _ZN19CSPHTVTunerResponseC1ERK10CHBProcessij=0x091c23f4 */
#include "CHBStubBase.h"

class CSPHTVTunerResponse : public CHBStubMessage {
public:
    CSPHTVTunerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[96];
};

class CSPHTVTunerStub : public CHBStubBase {
public:
    CSPHTVTunerStub();
    CSPHTVTunerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091bed24");
};

CSPHTVTunerResponse *CSPHTVTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTVTunerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
