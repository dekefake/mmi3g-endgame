/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN34CSGTelephonyDeviceSWUpdateResponsenwEj=0x0807e738 _ZN34CSGTelephonyDeviceSWUpdateResponseC1ERK10CHBProcessij=0x084db9c8 */
#include "CHBStubBase.h"

struct CSGTelephonyDeviceSWUpdateResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
};

class CSGTelephonyDeviceSWUpdateResponse : public CHBStubMessage {
public:
    CSGTelephonyDeviceSWUpdateResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDeviceSWUpdateResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDeviceSWUpdateResponsePayload m_payload;
};

class CSGTelephonyDeviceSWUpdateStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSWUpdateStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_084db478");
    void sendResponse1(const int &value) __asm__("FUN_084db3e4");
    void sendResponse2(const int &value) __asm__("FUN_084db350");
    void sendResponse3(const int &value) __asm__("FUN_084db2bc");
};

void CSGTelephonyDeviceSWUpdateStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSWUpdateResponse *message = new CSGTelephonyDeviceSWUpdateResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSWUpdateStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSWUpdateResponse *message = new CSGTelephonyDeviceSWUpdateResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSWUpdateStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSWUpdateResponse *message = new CSGTelephonyDeviceSWUpdateResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSWUpdateStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSWUpdateResponse *message = new CSGTelephonyDeviceSWUpdateResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}
