/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHPowerManagementResponsenwEj=0x0807e738 _ZN27CSPHPowerManagementResponseC1ERK10CHBProcessij=0x0919dba8 */
#include "CHBStubBase.h"

struct CSPHPowerManagementResponsePayload {
    int m_0;
};

class CSPHPowerManagementResponse : public CHBStubMessage {
public:
    CSPHPowerManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHPowerManagementResponsePayload &payload() { return m_payload; }

private:
    CSPHPowerManagementResponsePayload m_payload;
};

class CSPHPowerManagementStub : public CHBStubBase {
public:
    CSPHPowerManagementStub();
    void notify(unsigned id) __asm__("FUN_0919ce80");
    const int &attribute() const { return m_108; }
    CSPHPowerManagementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0919ce40");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

CSPHPowerManagementResponse *CSPHPowerManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHPowerManagementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHPowerManagementStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CSPHPowerManagementResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}
