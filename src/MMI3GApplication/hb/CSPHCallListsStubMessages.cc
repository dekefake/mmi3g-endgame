/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHCallListsResponsenwEj=0x0807e738 _ZN21CSPHCallListsResponseC1ERK10CHBProcessij=0x091437d4 */
#include "CHBStubBase.h"

class CSPHCallListsResponse : public CHBStubMessage {
public:
    CSPHCallListsResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[57];
};

class CSPHCallListsStub : public CHBStubBase {
public:
    CSPHCallListsStub();
    CSPHCallListsResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09141dd8");
};

CSPHCallListsResponse *CSPHCallListsStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCallListsResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
