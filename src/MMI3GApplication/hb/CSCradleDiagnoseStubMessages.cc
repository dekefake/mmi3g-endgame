/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSCradleDiagnoseResponsenwEj=0x0807e738 _ZN24CSCradleDiagnoseResponseC1ERK10CHBProcessij=0x0919b118 */
#include "CHBStubBase.h"

class CSCradleDiagnoseResponse : public CHBStubMessage {
public:
    CSCradleDiagnoseResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[9];
};

class CSCradleDiagnoseStub : public CHBStubBase {
public:
    CSCradleDiagnoseStub();
    CSCradleDiagnoseResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09199dd8");
};

CSCradleDiagnoseResponse *CSCradleDiagnoseStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSCradleDiagnoseResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
