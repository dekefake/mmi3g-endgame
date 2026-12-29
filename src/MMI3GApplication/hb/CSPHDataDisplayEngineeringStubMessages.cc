/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CSPHDataDisplayEngineeringResponsenwEj=0x0807e738 _ZN34CSPHDataDisplayEngineeringResponseC1ERK10CHBProcessij=0x091743d0 */
#include "CHBStubBase.h"

class CSPHDataDisplayEngineeringResponse : public CHBStubMessage {
public:
    CSPHDataDisplayEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[1];
};

class CSPHDataDisplayEngineeringStub : public CHBStubBase {
public:
    CSPHDataDisplayEngineeringStub();
    CSPHDataDisplayEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09173a50");
};

CSPHDataDisplayEngineeringResponse *CSPHDataDisplayEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDataDisplayEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
