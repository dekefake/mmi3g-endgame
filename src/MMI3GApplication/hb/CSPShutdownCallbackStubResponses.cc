/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPShutdownCallbackResponsenwEj=0x0807e738 _ZN27CSPShutdownCallbackResponseC1ERK10CHBProcessij=0x091ca158 */
#include "CHBStubBase.h"

struct CSPShutdownCallbackResponsePayload {
    int m_0;
    int m_4;
};

class CSPShutdownCallbackResponse : public CHBStubMessage {
public:
    CSPShutdownCallbackResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPShutdownCallbackResponsePayload &payload() { return m_payload; }

private:
    CSPShutdownCallbackResponsePayload m_payload;
};

class CSPShutdownCallbackStub : public CHBStubBase {
public:
    CSPShutdownCallbackStub();
    void notify(unsigned id) __asm__("FUN_091c94e8");
    void setAttribute(const int &value) __asm__("FUN_091c955c");
    const int &attribute() const { return m_108; }
    CSPShutdownCallbackResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091c9418");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091c92d8");
    void sendResponse0(const int &value) __asm__("FUN_091c9458");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

void CSPShutdownCallbackStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPShutdownCallbackResponse *message = new CSPShutdownCallbackResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

CSPShutdownCallbackResponse *CSPShutdownCallbackStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPShutdownCallbackResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPShutdownCallbackStub::sendBusy(const CHBStubClient &client)
{
    CSPShutdownCallbackResponse *message = new CSPShutdownCallbackResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}

void CSPShutdownCallbackStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CSPShutdownCallbackResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}

void CSPShutdownCallbackStub::setAttribute(const int &value)
{
    m_108 = value;
    notify(0xc0000000);
}
