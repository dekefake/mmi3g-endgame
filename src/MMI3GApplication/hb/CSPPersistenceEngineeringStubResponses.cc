/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33CSPPersistenceEngineeringResponsenwEj=0x0807e738 _ZN33CSPPersistenceEngineeringResponseC1ERK10CHBProcessij=0x08707204 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPPersistenceEngineeringResponsePayload {
    int m_0;
    CHBByteBuffer m_4;
};

class CSPPersistenceEngineeringResponse : public CHBStubMessage {
public:
    CSPPersistenceEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPPersistenceEngineeringResponsePayload &payload() { return m_payload; }

private:
    CSPPersistenceEngineeringResponsePayload m_payload;
};

class CSPPersistenceEngineeringStub : public CHBStubBase {
public:
    CSPPersistenceEngineeringStub();
    CSPPersistenceEngineeringResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091224c4");
    void sendResponse0(const int &value1, const CHBByteBuffer &value2) __asm__("FUN_09122504");
};

void CSPPersistenceEngineeringStub::sendResponse0(const int &value1, const CHBByteBuffer &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPersistenceEngineeringResponse *message = new CSPPersistenceEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

CSPPersistenceEngineeringResponse *CSPPersistenceEngineeringStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPPersistenceEngineeringResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
