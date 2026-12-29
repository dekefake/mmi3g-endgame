/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN37CSPHNetworkMasterDtcCollectorResponsenwEj=0x0807e738 _ZN37CSPHNetworkMasterDtcCollectorResponseC1ERK10CHBProcessij=0x0919676c */
#include "CHBStubBase.h"

class CSPHNetworkMasterDtcCollectorResponse : public CHBStubMessage {
public:
    CSPHNetworkMasterDtcCollectorResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[1];
};

class CSPHNetworkMasterDtcCollectorStub : public CHBStubBase {
public:
    CSPHNetworkMasterDtcCollectorStub();
    CSPHNetworkMasterDtcCollectorResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09196460");
};

CSPHNetworkMasterDtcCollectorResponse *CSPHNetworkMasterDtcCollectorStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHNetworkMasterDtcCollectorResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
