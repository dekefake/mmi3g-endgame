/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHCarDriverAssistanceResponsenwEj=0x0807e738 _ZN31CSPHCarDriverAssistanceResponseC1ERK10CHBProcessij=0x09153adc */
#include "CHBStubBase.h"

class CSPHCarDriverAssistanceResponse : public CHBStubMessage {
public:
    CSPHCarDriverAssistanceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[32];
};

class CSPHCarDriverAssistanceStub : public CHBStubBase {
public:
    CSPHCarDriverAssistanceStub();
    CSPHCarDriverAssistanceResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091512b0");
};

CSPHCarDriverAssistanceResponse *CSPHCarDriverAssistanceStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarDriverAssistanceResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
