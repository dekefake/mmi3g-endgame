/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPPhonebookDownloadCtrlResponsenwEj=0x0807e738 _ZN32CSPPhonebookDownloadCtrlResponseC1ERK10CHBProcessij=0x091cc0b0 */
#include "CHBStubBase.h"

struct CSPPhonebookDownloadCtrlResponsePayload {
    char m_pad0[8];
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CSPPhonebookDownloadCtrlResponse : public CHBStubMessage {
public:
    CSPPhonebookDownloadCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPPhonebookDownloadCtrlResponsePayload &payload() { return m_payload; }

private:
    CSPPhonebookDownloadCtrlResponsePayload m_payload;
};

class CSPPhonebookDownloadCtrlStub : public CHBStubBase {
public:
    CSPPhonebookDownloadCtrlStub();
    CSPPhonebookDownloadCtrlResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091cae44");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091cacac");
    void sendResponse0(const int &value) __asm__("FUN_091cb0ec");
    void sendResponse1(const int &value) __asm__("FUN_091cb058");
    void sendResponse2(const int &value) __asm__("FUN_091cafc4");
    void sendResponse3(const int &value1, const int &value2) __asm__("FUN_091caf24");
    void sendResponse4(const int &value1, const int &value2) __asm__("FUN_091cae84");
};

void CSPPhonebookDownloadCtrlStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSPPhonebookDownloadCtrlStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSPPhonebookDownloadCtrlStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSPPhonebookDownloadCtrlStub::sendResponse3(const int &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_16 = value1;
        message->payload().m_20 = value2;
        sendResponse(client, message);
    }
}

void CSPPhonebookDownloadCtrlStub::sendResponse4(const int &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

CSPPhonebookDownloadCtrlResponse *CSPPhonebookDownloadCtrlStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPPhonebookDownloadCtrlResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPPhonebookDownloadCtrlStub::sendBusy(const CHBStubClient &client)
{
    CSPPhonebookDownloadCtrlResponse *message = new CSPPhonebookDownloadCtrlResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
