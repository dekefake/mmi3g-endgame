/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHSelfDiagnosisTriggerResponsenwEj=0x0807e738 _ZN32CSPHSelfDiagnosisTriggerResponseC1ERK10CHBProcessij=0x091a5764 */
#include "CHBStubBase.h"

class CSPHSelfDiagnosisTriggerResponse : public CHBStubMessage {
public:
    CSPHSelfDiagnosisTriggerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[2];
};

class CSPHSelfDiagnosisTriggerStub : public CHBStubBase {
public:
    CSPHSelfDiagnosisTriggerStub();
    CSPHSelfDiagnosisTriggerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091a496c");
};

CSPHSelfDiagnosisTriggerResponse *CSPHSelfDiagnosisTriggerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHSelfDiagnosisTriggerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
