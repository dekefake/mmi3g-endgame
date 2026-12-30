/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHCarLightResponsenwEj=0x0807e738 _ZN20CSPHCarLightResponseC1ERK10CHBProcessij=0x0915c1cc */
#include "CHBStubBase.h"

class CSPHCarLightResponse : public CHBStubMessage {
public:
    CSPHCarLightResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[28];
};

class CSPHCarLightStub : public CHBStubBase {
public:
    CSPHCarLightStub();
    CSPHCarLightResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0915a2d0");
};

CSPHCarLightResponse *CSPHCarLightStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarLightResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
