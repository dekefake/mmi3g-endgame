/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHTIMTunerEngineeringResponsenwEj=0x0807e738 _ZN31CSPHTIMTunerEngineeringResponseC1ERK10CHBProcessij=0x091bb584 */
#include "CHBStubBase.h"

class CSPHTIMTunerEngineeringResponse : public CHBStubMessage {
public:
    CSPHTIMTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[6];
};

class CSPHTIMTunerEngineeringStub : public CHBStubBase {
public:
    CSPHTIMTunerEngineeringStub();
    CSPHTIMTunerEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091ba4b0");
};

CSPHTIMTunerEngineeringResponse *CSPHTIMTunerEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTIMTunerEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
