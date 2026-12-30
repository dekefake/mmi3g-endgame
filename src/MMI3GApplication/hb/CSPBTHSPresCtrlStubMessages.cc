/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPBTHSPresCtrlResponsenwEj=0x0807e738 _ZN23CSPBTHSPresCtrlResponseC1ERK10CHBProcessij=0x091b64b8 */
#include "CHBStubBase.h"

class CSPBTHSPresCtrlResponse : public CHBStubMessage {
public:
    CSPBTHSPresCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[4];
};

class CSPBTHSPresCtrlStub : public CHBStubBase {
public:
    CSPBTHSPresCtrlStub();
    CSPBTHSPresCtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091b557c");
};

CSPBTHSPresCtrlResponse *CSPBTHSPresCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPBTHSPresCtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
