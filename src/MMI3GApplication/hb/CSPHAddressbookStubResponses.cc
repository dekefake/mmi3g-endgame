/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHAddressbookResponsenwEj=0x0807e738 _ZN23CSPHAddressbookResponseC1ERK10CHBProcessij=0x09127238 */
#include "CHBStub.h"

struct CSPHAddressbookResponsePayload {
    int m_0[5];
    int m_20;
    int m_24[96];
    int m_408;
    int m_412[112];
};

class CSPHAddressbookResponse : public CHBStubMessage {
public:
    CSPHAddressbookResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHAddressbookResponsePayload &payload() { return m_payload; }

private:
    CSPHAddressbookResponsePayload m_payload;
};

class CSPHAddressbookStub : public CHBStub {
public:
    void sendDeleteAllOppResponse(const int &value) __asm__("FUN_09124070");
    void sendSetSortOrderResponse(const int &value) __asm__("FUN_091243b0");
    void sendResetToFactorySettingsResponse(const int &value) __asm__("FUN_09124448");
    void sendDeleteCustomerDataResponse(const int &value) __asm__("FUN_091244e0");
    void sendLockTEFResponse(const int &value) __asm__("FUN_09124578");
    void sendDeleteVoiceTagsResponse(const int &value) __asm__("FUN_09124610");
    void sendInvalidDataResponse(const int &value) __asm__("FUN_09124758");
    void sendDeleteAllResponse(const int &value) __asm__("FUN_091247f0");
    void sendDeleteEntryResponse(const int &value) __asm__("FUN_09124888");
};

void CSPHAddressbookStub::sendDeleteAllOppResponse(const int &value)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendSetSortOrderResponse(const int &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendResetToFactorySettingsResponse(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendDeleteCustomerDataResponse(const int &value)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendLockTEFResponse(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendDeleteVoiceTagsResponse(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendInvalidDataResponse(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_408 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendDeleteAllResponse(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::sendDeleteEntryResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}
