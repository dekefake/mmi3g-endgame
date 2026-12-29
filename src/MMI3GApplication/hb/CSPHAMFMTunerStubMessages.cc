/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHAMFMTunerResponsenwEj=0x0807e738 _ZN21CSPHAMFMTunerResponseC1ERK10CHBProcessij=0x0912cdc4 */
#include "CHBStubBase.h"

class CSPHAMFMTunerResponse : public CHBStubMessage {
public:
    CSPHAMFMTunerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[61];
};

class CSPHAMFMTunerStub : public CHBStubBase {
public:
    CSPHAMFMTunerStub();
    CSPHAMFMTunerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0912a654");
};

CSPHAMFMTunerResponse *CSPHAMFMTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHAMFMTunerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
