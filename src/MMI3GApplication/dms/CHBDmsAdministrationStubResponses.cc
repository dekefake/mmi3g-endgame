/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CHBDmsAdministrationResponsenwEj=0x0807e738 _ZN28CHBDmsAdministrationResponseC1ERK10CHBProcessij=0x0832f7d8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHBDmsAdministrationResponsePayload {
    char m_pad0[4];
    int m_4;
    char m_pad8[8];
    CHBDmsResult m_result;
    CHBString m_text;
};

class CHBDmsAdministrationResponse : public CHBStubMessage {
public:
    CHBDmsAdministrationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBDmsAdministrationResponsePayload &payload() { return m_payload; }

private:
    CHBDmsAdministrationResponsePayload m_payload;
};

class CHBDmsAdministrationStub : public CHBStubBase {
public:
    CHBDmsAdministrationStub();
    void sendResponse0(const int &value) __asm__("FUN_0832f1c8");
    void sendResponse1(const int &value) __asm__("FUN_0832f138");
    void sendResponse2(const int &value) __asm__("FUN_0832f0a8");
    void sendResponse4(const CHBDmsResult &result) __asm__("FUN_0832ef58");
    void sendResponse5(const CHBDmsResult &result, const CHBString &text) __asm__("FUN_0832eeac");
    void sendResponse6(const CHBDmsResult &result, const CHBString &text) __asm__("FUN_0832ee00");
    void sendResponse7(const CHBDmsResult &result) __asm__("FUN_0832ed6c");
    void sendResponse8(const CHBDmsResult &result) __asm__("FUN_0832ecd8");
    void sendResponse9(const CHBDmsResult &result) __asm__("FUN_0832ec44");
};

void CHBDmsAdministrationStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse4(const CHBDmsResult &result)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse5(const CHBDmsResult &result, const CHBString &text)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_result = result;
        message->payload().m_text = text;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse6(const CHBDmsResult &result, const CHBString &text)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_result = result;
        message->payload().m_text = text;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse7(const CHBDmsResult &result)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse8(const CHBDmsResult &result)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse9(const CHBDmsResult &result)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}
