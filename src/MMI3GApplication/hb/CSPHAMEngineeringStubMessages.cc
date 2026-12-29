/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHAMEngineeringResponsenwEj=0x0807e738 _ZN25CSPHAMEngineeringResponseC1ERK10CHBProcessij=0x09129f38 */
#include "CHBStubBase.h"

class CSPHAMEngineeringResponse : public CHBStubMessage {
public:
    CSPHAMEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[9];
};

class CSPHAMEngineeringStub : public CHBStubBase {
public:
    CSPHAMEngineeringStub();
    CSPHAMEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091289cc");
};

CSPHAMEngineeringResponse *CSPHAMEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHAMEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
