/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHTelephonyResponsenwEj=0x0807e738 _ZN21CSPHTelephonyResponseC1ERK10CHBProcessij=0x08734524 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHTelephonyResponsePayload {
    char m_pad0[320];
    int m_320;
    CFieldK m_324;
    CFieldI m_348;
    int m_436;
    CFieldL m_440;
    CFieldM m_460;
    CFieldN m_488;
    int m_512;
    int m_516;
    CHBPairList m_520;
};

class CSPHTelephonyResponse : public CHBStubMessage {
public:
    CSPHTelephonyResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTelephonyResponsePayload &payload() { return m_payload; }

private:
    CSPHTelephonyResponsePayload m_payload;
};

class CSPHTelephonyStub : public CHBStubBase {
public:
    CSPHTelephonyStub();
    CSPHTelephonyResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091b25a0");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091b2124");
    void responseDialNumber(const int &value1, const CFieldI &value2) __asm__("FUN_091b3744");
    void responseSplitCall(const int &value) __asm__("FUN_091b344c");
    void responseJoinCalls(const int &value) __asm__("FUN_091b34e4");
    void responseSwapCalls(const int &value) __asm__("FUN_091b357c");
    void responseHangupCall(const int &value) __asm__("FUN_091b3614");
    void responseAcceptCall(const int &value) __asm__("FUN_091b36ac");
    void responseNetworkRegistration(const int &value) __asm__("FUN_091b3928");
    void responseNetworkSearch(const CFieldK &value1, const int &value2) __asm__("FUN_091b46d0");
    void responseAbortNetworkSearch(const int &value) __asm__("FUN_091b37f8");
    void responsePhoneEnable(const int &value) __asm__("FUN_091b33b4");
    void responseRestoreFactorySettings(const int &value) __asm__("FUN_091b3274");
    void responseTelPower(const int &value) __asm__("FUN_091b3124");
    void responseChangeCode(const int &value1, const int &value2) __asm__("FUN_091b330c");
    void responseCallWaiting(const CFieldL &value1, const int &value2) __asm__("FUN_091b4784");
    void responseCallForward(const CFieldM &value1, const int &value2) __asm__("FUN_091b4838");
    void responseFacilityLock(const CFieldN &value1, const int &value2) __asm__("FUN_091b48ec");
    void responseCLIR(const int &value1, const int &value2, const int &value3) __asm__("FUN_091b31bc");
    void responseEmergencyNumbers(const CHBPairList &value1, const int &value2) __asm__("FUN_091b3070");
    void responseServiceCodeAbort(const int &value) __asm__("FUN_091b2fd8");
    void responseAbortNetworkRegistration(const int &value) __asm__("FUN_091b3890");
};

void CSPHTelephonyStub::responseDialNumber(const int &value1, const CFieldI &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_320 = value1;
        message->payload().m_348 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseSplitCall(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseJoinCalls(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseSwapCalls(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseHangupCall(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseAcceptCall(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseNetworkRegistration(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseNetworkSearch(const CFieldK &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_324 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseAbortNetworkSearch(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responsePhoneEnable(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseRestoreFactorySettings(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseTelPower(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseChangeCode(const int &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_436 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseCallWaiting(const CFieldL &value1, const int &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_440 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseCallForward(const CFieldM &value1, const int &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_460 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseFacilityLock(const CFieldN &value1, const int &value2)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_488 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseCLIR(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_512 = value1;
        message->payload().m_516 = value2;
        message->payload().m_320 = value3;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseEmergencyNumbers(const CHBPairList &value1, const int &value2)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_520 = value1;
        message->payload().m_320 = value2;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseServiceCodeAbort(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

void CSPHTelephonyStub::responseAbortNetworkRegistration(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTelephonyResponse *message = new CSPHTelephonyResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_320 = value;
        sendResponse(client, message);
    }
}

CSPHTelephonyResponse *CSPHTelephonyStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTelephonyResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHTelephonyStub::sendBusy(const CHBStubClient &client)
{
    CSPHTelephonyResponse *message = new CSPHTelephonyResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
