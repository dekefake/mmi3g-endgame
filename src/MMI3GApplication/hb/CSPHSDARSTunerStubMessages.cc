/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHSDARSTunerResponsenwEj=0x0807e738 _ZN22CSPHSDARSTunerResponseC1ERK10CHBProcessij=0x0871cb04 */
#include "CHBStubBase.h"

class CSPHSDARSTunerResponse : public CHBStubMessage {
public:
    CSPHSDARSTunerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[55];
};

class CSPHSDARSTunerStub : public CHBStubBase {
public:
    CSPHSDARSTunerStub();
    CSPHSDARSTunerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091a1b98");
};

CSPHSDARSTunerResponse *CSPHSDARSTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHSDARSTunerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
