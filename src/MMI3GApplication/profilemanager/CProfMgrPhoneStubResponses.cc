/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CProfMgrPhoneResponsenwEj=0x0807e738 _ZN21CProfMgrPhoneResponseC1ERK10CHBProcessij=0x091ce14c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CProfMgrPhoneResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    ProfileManagerValueA m_24;
    char m_pad28[20];
};

class CProfMgrPhoneResponse : public CHBStubMessage {
public:
    CProfMgrPhoneResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CProfMgrPhoneResponsePayload &payload() { return m_payload; }

private:
    CProfMgrPhoneResponsePayload m_payload;
};

class CProfMgrPhoneStub : public CHBStubBase {
public:
    CProfMgrPhoneStub();
    void notify(unsigned id) __asm__("FUN_091cd168");
    const int &attribute() const { return m_108; }
    CProfMgrPhoneResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091cceb4");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091cccf4");
    void sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4, const int &value5) __asm__("FUN_091cd0a4");
    void sendResponse1(const int &value) __asm__("FUN_091ccf84");
    void sendResponse2(const int &value) __asm__("FUN_091ccef4");
    void sendResponse3(const int &value) __asm__("FUN_091cd014");
    void sendResponse4(const int &value1, const ProfileManagerValueA &value2) __asm__("FUN_091cd210");

private:
    enum { AttributeValid = 2 };

    int m_108;
    int m_attributeState;
};

void CProfMgrPhoneStub::sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4, const int &value5)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_12 = value3;
        message->payload().m_16 = value4;
        message->payload().m_20 = value5;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse4(const int &value1, const ProfileManagerValueA &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value1;
        message->payload().m_24 = value2;
        sendResponse(client, message);
    }
}

CProfMgrPhoneResponse *CProfMgrPhoneStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CProfMgrPhoneResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CProfMgrPhoneStub::sendBusy(const CHBStubClient &client)
{
    CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}

void CProfMgrPhoneStub::notify(unsigned id)
{
    if (id == 0xc0000000) {
        m_attributeState = AttributeValid;
        int client = findClient(id);
        if (client >= 0) {
            CProfMgrPhoneResponse *message = createAttributeMessage(m_clients.at(client));
            message->payload().m_0 = attribute();
            sendAttribute(client, message);
        }
    }
}
