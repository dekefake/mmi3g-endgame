/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN40CSPHInfotainmentRecorderInternalResponsenwEj=0x0807e738 _ZN40CSPHInfotainmentRecorderInternalResponseC1ERK10CHBProcessij=0x091803a4 */
#include "CHBStubBase.h"

class CSPHInfotainmentRecorderInternalResponse : public CHBStubMessage {
public:
    CSPHInfotainmentRecorderInternalResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[1];
};

class CSPHInfotainmentRecorderInternalStub : public CHBStubBase {
public:
    CSPHInfotainmentRecorderInternalStub();
    CSPHInfotainmentRecorderInternalResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0917fa74");
};

CSPHInfotainmentRecorderInternalResponse *CSPHInfotainmentRecorderInternalStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHInfotainmentRecorderInternalResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
