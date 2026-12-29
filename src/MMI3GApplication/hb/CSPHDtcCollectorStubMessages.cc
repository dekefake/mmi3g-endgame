/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHDtcCollectorResponsenwEj=0x0807e738 _ZN24CSPHDtcCollectorResponseC1ERK10CHBProcessij=0x0917d640 */
#include "CHBStubBase.h"

class CSPHDtcCollectorResponse : public CHBStubMessage {
public:
    CSPHDtcCollectorResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[1];
};

class CSPHDtcCollectorStub : public CHBStubBase {
public:
    CSPHDtcCollectorStub();
    CSPHDtcCollectorResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0917cd50");
};

CSPHDtcCollectorResponse *CSPHDtcCollectorStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDtcCollectorResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
