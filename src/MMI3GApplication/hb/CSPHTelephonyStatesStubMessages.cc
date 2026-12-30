/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHTelephonyStatesResponsenwEj=0x0807e738 _ZN27CSPHTelephonyStatesResponseC1ERK10CHBProcessij=0x091b7b1c */
#include "CHBStubBase.h"

class CSPHTelephonyStatesResponse : public CHBStubMessage {
public:
    CSPHTelephonyStatesResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[2];
};

class CSPHTelephonyStatesStub : public CHBStubBase {
public:
    CSPHTelephonyStatesStub();
    CSPHTelephonyStatesResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091b6d8c");
};

CSPHTelephonyStatesResponse *CSPHTelephonyStatesStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTelephonyStatesResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
