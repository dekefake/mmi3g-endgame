/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHInfotainmentRecorderResponsenwEj=0x0807e738 _ZN32CSPHInfotainmentRecorderResponseC1ERK10CHBProcessij=0x0917f0e0 */
#include "CHBStubBase.h"

class CSPHInfotainmentRecorderResponse : public CHBStubMessage {
public:
    CSPHInfotainmentRecorderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[8];
};

class CSPHInfotainmentRecorderStub : public CHBStubBase {
public:
    CSPHInfotainmentRecorderStub();
    CSPHInfotainmentRecorderResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0917dca8");
};

CSPHInfotainmentRecorderResponse *CSPHInfotainmentRecorderStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHInfotainmentRecorderResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
