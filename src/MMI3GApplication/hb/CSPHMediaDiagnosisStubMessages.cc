/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHMediaDiagnosisResponsenwEj=0x0807e738 _ZN26CSPHMediaDiagnosisResponseC1ERK10CHBProcessij=0x091895ec */
#include "CHBStubBase.h"

class CSPHMediaDiagnosisResponse : public CHBStubMessage {
public:
    CSPHMediaDiagnosisResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[3];
};

class CSPHMediaDiagnosisStub : public CHBStubBase {
public:
    CSPHMediaDiagnosisStub();
    CSPHMediaDiagnosisResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091886f0");
};

CSPHMediaDiagnosisResponse *CSPHMediaDiagnosisStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaDiagnosisResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
