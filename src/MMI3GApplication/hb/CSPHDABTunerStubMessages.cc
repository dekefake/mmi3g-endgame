/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHDABTunerResponsenwEj=0x0807e738 _ZN20CSPHDABTunerResponseC1ERK10CHBProcessij=0x0916b904 */
#include "CHBStubBase.h"

class CSPHDABTunerResponse : public CHBStubMessage {
public:
    CSPHDABTunerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[100];
};

class CSPHDABTunerStub : public CHBStubBase {
public:
    CSPHDABTunerStub();
    CSPHDABTunerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09168350");
};

CSPHDABTunerResponse *CSPHDABTunerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHDABTunerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
