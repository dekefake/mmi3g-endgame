/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHIOControllerResponsenwEj=0x0807e738 _ZN24CSPHIOControllerResponseC1ERK10CHBProcessij=0x09181df8 */
#include "CHBStubBase.h"

class CSPHIOControllerResponse : public CHBStubMessage {
public:
    CSPHIOControllerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[10];
};

class CSPHIOControllerStub : public CHBStubBase {
public:
    CSPHIOControllerStub();
    CSPHIOControllerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09180da4");
};

CSPHIOControllerResponse *CSPHIOControllerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHIOControllerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
