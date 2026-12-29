/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHCarKombiResponsenwEj=0x0807e738 _ZN20CSPHCarKombiResponseC1ERK10CHBProcessij=0x09159394 */
#include "CHBStubBase.h"

class CSPHCarKombiResponse : public CHBStubMessage {
public:
    CSPHCarKombiResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[89];
};

class CSPHCarKombiStub : public CHBStubBase {
public:
    CSPHCarKombiStub();
    CSPHCarKombiResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0915621c");
};

CSPHCarKombiResponse *CSPHCarKombiStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarKombiResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
