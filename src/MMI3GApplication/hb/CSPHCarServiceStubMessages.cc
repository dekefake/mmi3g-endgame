/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHCarServiceResponsenwEj=0x0807e738 _ZN22CSPHCarServiceResponseC1ERK10CHBProcessij=0x09163068 */
#include "CHBStubBase.h"

class CSPHCarServiceResponse : public CHBStubMessage {
public:
    CSPHCarServiceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[47];
};

class CSPHCarServiceStub : public CHBStubBase {
public:
    CSPHCarServiceStub();
    CSPHCarServiceResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091609b8");
};

CSPHCarServiceResponse *CSPHCarServiceStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarServiceResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
