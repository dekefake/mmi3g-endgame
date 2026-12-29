/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMedialistResponsenwEj=0x0807e738 _ZN21CSPHMedialistResponseC1ERK10CHBProcessij=0x0918e158 */
#include "CHBStubBase.h"

class CSPHMedialistResponse : public CHBStubMessage {
public:
    CSPHMedialistResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[37];
};

class CSPHMedialistStub : public CHBStubBase {
public:
    CSPHMedialistStub();
    CSPHMedialistResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0918c964");
};

CSPHMedialistResponse *CSPHMedialistStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMedialistResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
