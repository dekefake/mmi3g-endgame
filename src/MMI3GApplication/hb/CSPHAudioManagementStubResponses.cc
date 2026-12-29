/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHAudioManagementResponsenwEj=0x0807e738 _ZN27CSPHAudioManagementResponseC1ERK10CHBProcessij=0x09132898 */
#include "CHBStubBase.h"

struct CSPHAudioManagementResponsePayload {
    int m_0;
    int m_4;
    char m_pad8[8];
};

class CSPHAudioManagementResponse : public CHBStubMessage {
public:
    CSPHAudioManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHAudioManagementResponsePayload &payload() { return m_payload; }

private:
    CSPHAudioManagementResponsePayload m_payload;
};

class CSPHAudioManagementStub : public CHBStubBase {
public:
    CSPHAudioManagementStub();
    void notify(unsigned id) __asm__("FUN_0913195c");
    const int &attribute() const { return m_108; }
    CSPHAudioManagementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091314fc");
    void responseFadedIn(const int &value) __asm__("FUN_0913167c");
    void responseStopConnection(const int &value) __asm__("FUN_091318cc");
    void responseStartConnection(const int &value) __asm__("FUN_091317ac");
    void responsePauseConnection(const int &value) __asm__("FUN_0913183c");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

void CSPHAudioManagementStub::responseFadedIn(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::responseStopConnection(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::responseStartConnection(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::responsePauseConnection(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

CSPHAudioManagementResponse *CSPHAudioManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHAudioManagementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHAudioManagementStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CSPHAudioManagementResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}
