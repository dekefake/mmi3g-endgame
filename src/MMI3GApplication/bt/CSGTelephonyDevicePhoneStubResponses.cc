/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSGTelephonyDevicePhoneResponsenwEj=0x0807e738 _ZN31CSGTelephonyDevicePhoneResponseC1ERK10CHBProcessij=0x084d9bfc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTelephonyDevicePhoneResponsePayload {
    char m_pad0[280];
    int m_result;
    int m_pinCount;
    int m_288;
    int m_reason;
    int m_operatorCount;
    CRingtoneProperties m_300;
    int m_332;
    int m_336;
    CNameVersion m_340;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    CHBPairList m_368;
    int m_callResult;
    int m_callReason;
    int m_392;
    int m_396;
    int m_400;
    CHBString m_404;
    int m_408;
    int m_412;
    CHBString m_416;
    int m_420;
    int m_424;
    CHBString m_428;
    int m_432;
    int m_436;
    CHBString m_440;
    CHBString m_444;
    int m_callId;
};

class CSGTelephonyDevicePhoneResponse : public CHBStubMessage {
public:
    CSGTelephonyDevicePhoneResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDevicePhoneResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDevicePhoneResponsePayload m_payload;
};

class CSGTelephonyDevicePhoneStub : public CHBStubBase {
public:
    CSGTelephonyDevicePhoneStub();
    void responseGetPINCount(const int &result, const int &pinCount) __asm__("FUN_084d68f0");
    void sendResponse1(const int &result, const int &value2) __asm__("FUN_084d684c");
    void responseSelectNetworkOperator(const int &result, const int &reason) __asm__("FUN_084d67a8");
    void responseReadOperatorList(const int &result, const int &operatorCount, const CRingtoneProperties &value3, const int &reason) __asm__("FUN_084d66dc");
    void sendResponse4(const int &result, const int &value2) __asm__("FUN_084d6634");
    void sendResponse5(const int &result) __asm__("FUN_084d659c");
    void sendResponse6(const int &result, const int &value2) __asm__("FUN_084d64f4");
    void sendResponse7(const int &result, const CNameVersion &value2) __asm__("FUN_084d6440");
    void sendResponse8(const int &result, const int &value2, const int &value3, const int &value4, const int &value5) __asm__("FUN_084d6370");
    void sendResponse9(const int &result) __asm__("FUN_084d62d8");
    void sendResponse10(const int &result, const int &value2, const CHBPairList &value3) __asm__("FUN_084d6218");
    void sendResponse11(const int &result) __asm__("FUN_084d6180");
    void sendResponse12(const int &callResult, const int &callReason) __asm__("FUN_084d60dc");
    void sendResponse13(const int &result) __asm__("FUN_084d6044");
    void sendResponse14(const int &callResult, const int &value2) __asm__("FUN_084d5fa0");
    void sendResponse15(const int &result) __asm__("FUN_084d5f08");
    void sendResponse16(const int &callResult, const int &value2, const int &callReason) __asm__("FUN_084d5e58");
    void sendResponse17(const int &result) __asm__("FUN_084d572c");
    void sendResponse18(const int &callResult) __asm__("FUN_084d5694");
    void sendResponse19(const int &result) __asm__("FUN_084d5dc0");
    void sendResponse20(const int &callResult, const int &value2, const CHBString &value3, const int &value4, const int &callReason, const int &value6) __asm__("FUN_084d5ce0");
    void sendResponse21(const int &result, const CHBString &value2) __asm__("FUN_084d5c2c");
    void sendResponse22(const CHBString &value) __asm__("FUN_084d5b8c");
    void responseSS_Unlock(const int &result) __asm__("FUN_084d5af4");
    void sendResponse24(const int &value1, const int &value2) __asm__("FUN_084d5888");
    void sendResponse25(const CHBString &value1, const int &value2, const int &value3) __asm__("FUN_084d57c4");
    void sendResponse26(const int &callResult) __asm__("FUN_084d5a5c");
    void sendResponse27(const int &callResult) __asm__("FUN_084d59c4");
    void sendResponse28(const int &callResult) __asm__("FUN_084d592c");
    void sendResponse29(const int &result) __asm__("FUN_084d55fc");
    void sendResponse30(const int &result) __asm__("FUN_084d5564");
    void sendResponse31(const CHBString &value) __asm__("FUN_084d54c4");
    void sendResponse32(const int &result) __asm__("FUN_084d542c");
    void sendResponse33(const CHBString &value1, const int &result) __asm__("FUN_084d5378");
    void responseDial(const int &callId, const int &result, const int &reason) __asm__("FUN_084d52c0");
    void responseHangup(const int &result, const int &reason) __asm__("FUN_084d521c");
    void responseHangupAll(const int &result, const int &reason) __asm__("FUN_084d5178");
    void responseAccept(const int &result, const int &reason) __asm__("FUN_084d50d4");
    void responseMemoryDial(const int &callId, const int &result, const int &reason) __asm__("FUN_084d501c");
    void responseHold(const int &result, const int &reason) __asm__("FUN_084d4f78");
    void responseResume(const int &result, const int &reason) __asm__("FUN_084d4ed4");
    void responseRH_Hold(const int &result, const int &reason) __asm__("FUN_084d4e30");
    void responseRH_Accept(const int &result, const int &reason) __asm__("FUN_084d4d8c");
    void responseRH_Reject(const int &result, const int &reason) __asm__("FUN_084d4ce8");
    void responseMPY_Swap(const int &result, const int &reason) __asm__("FUN_084d4c44");
    void responseMPY_Conference(const int &result, const int &reason) __asm__("FUN_084d4ba0");
    void responseMPY_Reject(const int &result, const int &reason) __asm__("FUN_084d4afc");
    void responseMPY_Replace(const int &result, const int &reason) __asm__("FUN_084d4a58");
    void responseMPY_Select(const int &result, const int &reason) __asm__("FUN_084d49b4");
    void responseMPY_CallTransfer(const int &result, const int &reason) __asm__("FUN_084d4910");
    void responseSetHandsfree(const int &result) __asm__("FUN_084d4878");
};

void CSGTelephonyDevicePhoneStub::responseGetPINCount(const int &result, const int &pinCount)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_result = result;
        message->payload().m_pinCount = pinCount;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse1(const int &result, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_result = result;
        message->payload().m_288 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseSelectNetworkOperator(const int &result, const int &reason)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseReadOperatorList(const int &result, const int &operatorCount, const CRingtoneProperties &value3, const int &reason)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_result = result;
        message->payload().m_operatorCount = operatorCount;
        message->payload().m_300 = value3;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse4(const int &result, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_result = result;
        message->payload().m_332 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse5(const int &result)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse6(const int &result, const int &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_result = result;
        message->payload().m_336 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse7(const int &result, const CNameVersion &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_result = result;
        message->payload().m_340 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse8(const int &result, const int &value2, const int &value3, const int &value4, const int &value5)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_result = result;
        message->payload().m_348 = value2;
        message->payload().m_352 = value3;
        message->payload().m_356 = value4;
        message->payload().m_360 = value5;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse9(const int &result)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse10(const int &result, const int &value2, const CHBPairList &value3)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_result = result;
        message->payload().m_364 = value2;
        message->payload().m_368 = value3;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse11(const int &result)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse12(const int &callResult, const int &callReason)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_callResult = callResult;
        message->payload().m_callReason = callReason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse13(const int &result)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse14(const int &callResult, const int &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_callResult = callResult;
        message->payload().m_392 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse15(const int &result)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse16(const int &callResult, const int &value2, const int &callReason)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_callResult = callResult;
        message->payload().m_396 = value2;
        message->payload().m_callReason = callReason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse17(const int &result)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse18(const int &callResult)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_callResult = callResult;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse19(const int &result)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse20(const int &callResult, const int &value2, const CHBString &value3, const int &value4, const int &callReason, const int &value6)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_callResult = callResult;
        message->payload().m_400 = value2;
        message->payload().m_404 = value3;
        message->payload().m_408 = value4;
        message->payload().m_callReason = callReason;
        message->payload().m_412 = value6;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse21(const int &result, const CHBString &value2)
{
    int client = findClient(0x80000015);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000015);
        message->payload().m_result = result;
        message->payload().m_416 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse22(const CHBString &value)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_416 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseSS_Unlock(const int &result)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse24(const int &value1, const int &value2)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_420 = value1;
        message->payload().m_424 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse25(const CHBString &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000019);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000019);
        message->payload().m_428 = value1;
        message->payload().m_432 = value2;
        message->payload().m_436 = value3;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse26(const int &callResult)
{
    int client = findClient(0x8000001a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001a);
        message->payload().m_callResult = callResult;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse27(const int &callResult)
{
    int client = findClient(0x8000001b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001b);
        message->payload().m_callResult = callResult;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse28(const int &callResult)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_callResult = callResult;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse29(const int &result)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse30(const int &result)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse31(const CHBString &value)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_440 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse32(const int &result)
{
    int client = findClient(0x80000020);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000020);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::sendResponse33(const CHBString &value1, const int &result)
{
    int client = findClient(0x80000021);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000021);
        message->payload().m_444 = value1;
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseDial(const int &callId, const int &result, const int &reason)
{
    int client = findClient(0x80000022);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000022);
        message->payload().m_callId = callId;
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseHangup(const int &result, const int &reason)
{
    int client = findClient(0x80000023);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000023);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseHangupAll(const int &result, const int &reason)
{
    int client = findClient(0x80000024);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000024);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseAccept(const int &result, const int &reason)
{
    int client = findClient(0x80000025);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000025);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMemoryDial(const int &callId, const int &result, const int &reason)
{
    int client = findClient(0x80000026);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000026);
        message->payload().m_callId = callId;
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseHold(const int &result, const int &reason)
{
    int client = findClient(0x80000027);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000027);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseResume(const int &result, const int &reason)
{
    int client = findClient(0x80000028);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000028);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseRH_Hold(const int &result, const int &reason)
{
    int client = findClient(0x80000029);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000029);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseRH_Accept(const int &result, const int &reason)
{
    int client = findClient(0x8000002a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002a);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseRH_Reject(const int &result, const int &reason)
{
    int client = findClient(0x8000002b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002b);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_Swap(const int &result, const int &reason)
{
    int client = findClient(0x8000002c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002c);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_Conference(const int &result, const int &reason)
{
    int client = findClient(0x8000002d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002d);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_Reject(const int &result, const int &reason)
{
    int client = findClient(0x8000002e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002e);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_Replace(const int &result, const int &reason)
{
    int client = findClient(0x8000002f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x8000002f);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_Select(const int &result, const int &reason)
{
    int client = findClient(0x80000030);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000030);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseMPY_CallTransfer(const int &result, const int &reason)
{
    int client = findClient(0x80000031);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000031);
        message->payload().m_result = result;
        message->payload().m_reason = reason;
        sendResponse(client, message);
    }
}

void CSGTelephonyDevicePhoneStub::responseSetHandsfree(const int &result)
{
    int client = findClient(0x80000032);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDevicePhoneResponse *message = new CSGTelephonyDevicePhoneResponse(receiver, CHBStubMessage::Response, 0x80000032);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}
