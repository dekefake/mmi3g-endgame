/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHTelephonyResponsenwEj=0x0807e738 _ZN21CSPHTelephonyResponseC1ERK10CHBProcessij=0x08734524 */
#include "CHBStub.h"

struct CSPHTelephonyResponsePayload {
    int m_0[80];
    int m_320;
    int m_324[53];
};

class CSPHTelephonyResponse : public CHBStubMessage {
public:
    CSPHTelephonyResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTelephonyResponsePayload &payload() { return m_payload; }

private:
    CSPHTelephonyResponsePayload m_payload;
};

class CSPHTelephonyStub : public CHBStub {
public:
    void sendServiceCodeAbortResponse(const int &value) __asm__("FUN_091b2fd8");
    void sendTelPowerResponse(const int &value) __asm__("FUN_091b3124");
    void sendRestoreFactorySettingsResponse(const int &value) __asm__("FUN_091b3274");
    void sendPhoneEnableResponse(const int &value) __asm__("FUN_091b33b4");
    void sendSplitCallResponse(const int &value) __asm__("FUN_091b344c");
    void sendJoinCallsResponse(const int &value) __asm__("FUN_091b34e4");
    void sendSwapCallsResponse(const int &value) __asm__("FUN_091b357c");
    void sendHangupCallResponse(const int &value) __asm__("FUN_091b3614");
    void sendAcceptCallResponse(const int &value) __asm__("FUN_091b36ac");
    void sendAbortNetworkSearchResponse(const int &value) __asm__("FUN_091b37f8");
    void sendAbortNetworkRegistrationResponse(const int &value) __asm__("FUN_091b3890");
    void sendNetworkRegistrationResponse(const int &value) __asm__("FUN_091b3928");
};

void CSPHTelephonyStub::sendServiceCodeAbortResponse(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendTelPowerResponse(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendRestoreFactorySettingsResponse(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendPhoneEnableResponse(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendSplitCallResponse(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendJoinCallsResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendSwapCallsResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendHangupCallResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendAcceptCallResponse(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendAbortNetworkSearchResponse(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendAbortNetworkRegistrationResponse(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::sendNetworkRegistrationResponse(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}
