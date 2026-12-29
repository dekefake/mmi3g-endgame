/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSGTelephonyDeviceDialUpResponsenwEj=0x0807e738 _ZN32CSGTelephonyDeviceDialUpResponseC1ERK10CHBProcessij=0x084cb908 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTelephonyDeviceDialUpResponsePayload {
    char m_pad0[8];
    int m_8;
    CGPRSContextList m_12;
};

class CSGTelephonyDeviceDialUpResponse : public CHBStubMessage {
public:
    CSGTelephonyDeviceDialUpResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDeviceDialUpResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDeviceDialUpResponsePayload m_payload;
};

class CSGTelephonyDeviceDialUpStub : public CHBStubBase {
public:
    CSGTelephonyDeviceDialUpStub();
    void sendResponse0(const int &value) __asm__("FUN_084cb19c");
    void sendResponse1(const int &value) __asm__("FUN_084cb074");
    void sendResponse2() __asm__("FUN_084caff0");
    void sendResponse3(const int &value) __asm__("FUN_084cb108");
    void sendResponse4(const int &value1, const CGPRSContextList &value2) __asm__("FUN_084cb3e4");
};

void CSGTelephonyDeviceDialUpStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceDialUpStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceDialUpStub::sendResponse2()
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000002);
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceDialUpStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceDialUpStub::sendResponse4(const int &value1, const CGPRSContextList &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_8 = value1;
        message->payload().m_12 = value2;
        sendResponse(client, message);
    }
}
