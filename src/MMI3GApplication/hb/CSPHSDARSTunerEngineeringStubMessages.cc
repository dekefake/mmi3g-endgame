/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33CSPHSDARSTunerEngineeringResponsenwEj=0x0807e738 _ZN33CSPHSDARSTunerEngineeringResponseC1ERK10CHBProcessij=0x091a3ffc */
#include "CHBStubBase.h"

class CSPHSDARSTunerEngineeringResponse : public CHBStubMessage {
public:
    CSPHSDARSTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[10];
};

class CSPHSDARSTunerEngineeringStub : public CHBStubBase {
public:
    CSPHSDARSTunerEngineeringStub();
    CSPHSDARSTunerEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091a2c98");
};

CSPHSDARSTunerEngineeringResponse *CSPHSDARSTunerEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHSDARSTunerEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
