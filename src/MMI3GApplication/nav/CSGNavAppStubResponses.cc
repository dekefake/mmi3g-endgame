/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGNavAppResponsenwEj=0x0807e738 _ZN17CSGNavAppResponseC1ERK10CHBProcessij=0x08179704 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGNavAppResponsePayload {
    char m_pad0[4208];
    int m_4208;
    CNavDestinationList m_4212;
    CNavLocationDetails m_4328;
    CGNavAppAttributeX m_4428;
    CNavRoute m_4580;
    int m_4716;
    int m_4720;
    CNavLocationDetails m_4724;
    CHBString m_4824;
    CHBByteBuffer m_4828;
    int m_4852;
    CHBByteBuffer m_4856;
    int m_4880;
    int m_4884;
};

class CSGNavAppResponse : public CHBStubMessage {
public:
    CSGNavAppResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNavAppResponsePayload &payload() { return m_payload; }

private:
    CSGNavAppResponsePayload m_payload;
};

class CSGNavAppStub : public CHBStubBase {
public:
    CSGNavAppStub();
    void sendResponse0(const int &value1, const CNavRoute &value2) __asm__("FUN_0816f680");
    void sendResponse1(const int &value1, const int &value2) __asm__("FUN_0816f328");
    void sendResponse2(const CHBByteBuffer &value) __asm__("FUN_0816f3d4");
    void sendResponse3(const CHBString &value) __asm__("FUN_0816f474");
    void responseDM_Result(const int &value1, const int &value2, const int &value3) __asm__("FUN_0816f5c8");
    void sendResponse5(const int &value1, const CNavLocationDetails &value2) __asm__("FUN_0816f734");
    void sendResponse6(const int &value1, const int &value2) __asm__("FUN_0816f128");
    void sendResponse7(const CHBByteBuffer &value) __asm__("FUN_0816f1d4");
    void sendResponse8(const int &value1, const CNavLocationDetails &value2) __asm__("FUN_0816f274");
    void sendResponse9(const int &value1, const int &value2) __asm__("FUN_0816f07c");
    void sendResponse10(const int &value1, const CNavLocationDetails &value2) __asm__("FUN_0816f514");
    void sendResponse11(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_0816efb4");
    void responseDM_LastDestinations_GetAllResult(const int &value1, const CNavDestinationList &value2) __asm__("FUN_0816fe7c");
    void sendResponse13(const int &value1, const CGNavAppAttributeX &value2) __asm__("FUN_0817000c");
};

void CSGNavAppStub::sendResponse0(const int &value1, const CNavRoute &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4208 = value1;
        message->payload().m_4580 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse1(const int &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4716 = value1;
        message->payload().m_4852 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse2(const CHBByteBuffer &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4828 = value;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse3(const CHBString &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4824 = value;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::responseDM_Result(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4716 = value1;
        message->payload().m_4208 = value2;
        message->payload().m_4720 = value3;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse5(const int &value1, const CNavLocationDetails &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_4208 = value1;
        message->payload().m_4328 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse6(const int &value1, const int &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_4716 = value1;
        message->payload().m_4208 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse7(const CHBByteBuffer &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4856 = value;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse8(const int &value1, const CNavLocationDetails &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_4208 = value1;
        message->payload().m_4724 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse9(const int &value1, const int &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_4716 = value1;
        message->payload().m_4208 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse10(const int &value1, const CNavLocationDetails &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_4208 = value1;
        message->payload().m_4724 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse11(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_4716 = value1;
        message->payload().m_4208 = value2;
        message->payload().m_4880 = value3;
        message->payload().m_4884 = value4;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::responseDM_LastDestinations_GetAllResult(const int &value1, const CNavDestinationList &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_4208 = value1;
        message->payload().m_4212 = value2;
        sendResponse(client, message);
    }
}

void CSGNavAppStub::sendResponse13(const int &value1, const CGNavAppAttributeX &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavAppResponse *message = new CSGNavAppResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_4208 = value1;
        message->payload().m_4428 = value2;
        sendResponse(client, message);
    }
}
