/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHCarSuspensionControlResponsenwEj=0x0807e738 _ZN32CSPHCarSuspensionControlResponseC1ERK10CHBProcessij=0x09166148 */
#include "CHBStubBase.h"

class CSPHCarSuspensionControlResponse : public CHBStubMessage {
public:
    CSPHCarSuspensionControlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[46];
};

class CSPHCarSuspensionControlStub : public CHBStubBase {
public:
    CSPHCarSuspensionControlStub();
    CSPHCarSuspensionControlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09163c84");
};

CSPHCarSuspensionControlResponse *CSPHCarSuspensionControlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarSuspensionControlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
