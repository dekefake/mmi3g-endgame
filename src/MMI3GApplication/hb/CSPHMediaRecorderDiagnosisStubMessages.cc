/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CSPHMediaRecorderDiagnosisResponsenwEj=0x0807e738 _ZN34CSPHMediaRecorderDiagnosisResponseC1ERK10CHBProcessij=0x09193fe4 */
#include "CHBStubBase.h"

class CSPHMediaRecorderDiagnosisResponse : public CHBStubMessage {
public:
    CSPHMediaRecorderDiagnosisResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[3];
};

class CSPHMediaRecorderDiagnosisStub : public CHBStubBase {
public:
    CSPHMediaRecorderDiagnosisStub();
    CSPHMediaRecorderDiagnosisResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09193160");
};

CSPHMediaRecorderDiagnosisResponse *CSPHMediaRecorderDiagnosisStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMediaRecorderDiagnosisResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
