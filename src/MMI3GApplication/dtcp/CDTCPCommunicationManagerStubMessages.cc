/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33CDTCPCommunicationManagerResponsenwEj=0x0807e738 _ZN33CDTCPCommunicationManagerResponseC1ERK10CHBProcessij=0x0907fd74 */
#include "CHBStubBase.h"

struct CDTCPCommunicationManagerResponsePayload {
    int m_0;
};

class CDTCPCommunicationManagerResponse : public CHBStubMessage {
public:
    CDTCPCommunicationManagerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDTCPCommunicationManagerResponsePayload &payload() { return m_payload; }

private:
    CDTCPCommunicationManagerResponsePayload m_payload;
};

class CDTCPCommunicationManagerStub : public CHBStubBase {
public:
    CDTCPCommunicationManagerStub();
    void notify(unsigned id) __asm__("FUN_0907f960");
    const int &attribute() const { return m_108; }
    CDTCPCommunicationManagerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0907f920");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

CDTCPCommunicationManagerResponse *CDTCPCommunicationManagerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CDTCPCommunicationManagerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CDTCPCommunicationManagerStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CDTCPCommunicationManagerResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}
