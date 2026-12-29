/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSGTelephonyDeviceDialUpResponsenwEj=0x0807e738 _ZN32CSGTelephonyDeviceDialUpResponseC1ERK10CHBProcessij=0x084cb908 */
#include "CHBStub.h"

struct CSGTelephonyDeviceDialUpResponsePayload {
    int m_0[2];
    int m_8;
    int m_12[9];
};

class CSGTelephonyDeviceDialUpResponse : public CHBStubMessage {
public:
    CSGTelephonyDeviceDialUpResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDeviceDialUpResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDeviceDialUpResponsePayload m_payload;
};

class CSGTelephonyDeviceDialUpStub : public CHBStub {
public:
    void sendResponse2() __asm__("FUN_084caff0");
    void sendResponse1(const int &value) __asm__("FUN_084cb074");
    void sendResponse3(const int &value) __asm__("FUN_084cb108");
    void sendResponse0(const int &value) __asm__("FUN_084cb19c");
};

void CSGTelephonyDeviceDialUpStub::sendResponse2()
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceDialUpResponse *message = new CSGTelephonyDeviceDialUpResponse(receiver, CHBStubMessage::Response, 0x80000002);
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
