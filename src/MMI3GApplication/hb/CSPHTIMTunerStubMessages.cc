/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHTIMTunerResponsenwEj=0x0807e738 _ZN20CSPHTIMTunerResponseC1ERK10CHBProcessij=0x091b9a34 */
#include "CHBStubBase.h"

class CSPHTIMTunerResponse : public CHBStubMessage {
public:
    CSPHTIMTunerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[19];
};

class CSPHTIMTunerStub : public CHBStubBase {
public:
    CSPHTIMTunerStub();
    CSPHTIMTunerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091b80a0");
};

CSPHTIMTunerResponse *CSPHTIMTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTIMTunerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
