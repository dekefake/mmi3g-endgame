/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHTTSResponsenwEj=0x0807e738 _ZN15CSPHTTSResponseC1ERK10CHBProcessij=0x08738a40 */
#include "CHBStubBase.h"

struct CSPHTTSResponsePayload {
    char m_pad0[84];
    int m_84;
    unsigned char m_88;
};

class CSPHTTSResponse : public CHBStubMessage {
public:
    CSPHTTSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTTSResponsePayload &payload() { return m_payload; }

private:
    CSPHTTSResponsePayload m_payload;
};

class CSPHTTSStub : public CHBStubBase {
public:
    CSPHTTSStub();
    CSPHTTSResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091bbedc");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091bbcac");
    void responseAudioTrigger(const unsigned char &value1, const int &value2) __asm__("FUN_091bc3c8");
    void responseSetSpeed(const int &value) __asm__("FUN_091bc168");
    void responseSetVolume(const int &value) __asm__("FUN_091bc200");
    void responseSetVoice(const int &value) __asm__("FUN_091bc298");
    void responseSetLanguage(const int &value) __asm__("FUN_091bc330");
    void responseSetPitch(const int &value) __asm__("FUN_091bc0d0");
    void responseSetRole(const int &value) __asm__("FUN_091bc470");
};

void CSPHTTSStub::responseAudioTrigger(const unsigned char &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_88 = value1;
        message->payload().m_84 = value2;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetSpeed(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetVolume(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetVoice(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetLanguage(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetPitch(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::responseSetRole(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}

CSPHTTSResponse *CSPHTTSStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTTSResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHTTSStub::sendBusy(const CHBStubClient &client)
{
    CSPHTTSResponse *message = new CSPHTTSResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
