/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHDABTunerEngineeringResponsenwEj=0x0807e738 _ZN31CSPHDABTunerEngineeringResponseC1ERK10CHBProcessij=0x0916fea0 */
#include "CHBStubBase.h"

class CSPHDABTunerEngineeringResponse : public CHBStubMessage {
public:
    CSPHDABTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[63];
};

class CSPHDABTunerEngineeringStub : public CHBStubBase {
public:
    CSPHDABTunerEngineeringStub();
    CSPHDABTunerEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0916cd74");
};

CSPHDABTunerEngineeringResponse *CSPHDABTunerEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDABTunerEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
