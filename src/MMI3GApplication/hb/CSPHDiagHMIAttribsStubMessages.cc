/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHDiagHMIAttribsResponsenwEj=0x0807e738 _ZN26CSPHDiagHMIAttribsResponseC1ERK10CHBProcessij=0x091762a0 */
#include "CHBStubBase.h"

class CSPHDiagHMIAttribsResponse : public CHBStubMessage {
public:
    CSPHDiagHMIAttribsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[19];
};

class CSPHDiagHMIAttribsStub : public CHBStubBase {
public:
    CSPHDiagHMIAttribsStub();
    CSPHDiagHMIAttribsResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09174a28");
};

CSPHDiagHMIAttribsResponse *CSPHDiagHMIAttribsStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDiagHMIAttribsResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
