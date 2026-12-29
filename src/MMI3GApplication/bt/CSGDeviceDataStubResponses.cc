/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGDeviceDataResponsenwEj=0x0807e738 _ZN21CSGDeviceDataResponseC1ERK10CHBProcessij=0x084cfd28 */
#include "CHBStub.h"

struct CSGDeviceDataResponsePayload {
    int m_0[3];
    int m_12;
    int m_16[32];
    int m_144;
    int m_148[4];
};

class CSGDeviceDataResponse : public CHBStubMessage {
public:
    CSGDeviceDataResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDeviceDataResponsePayload &payload() { return m_payload; }

private:
    CSGDeviceDataResponsePayload m_payload;
};

class CSGDeviceDataStub : public CHBStub {
public:
    void sendResponse10(const int &value) __asm__("FUN_084cde44");
    void sendResponse9(const int &value) __asm__("FUN_084cdedc");
    void sendResponse8(const int &value) __asm__("FUN_084cdf74");
    void sendResponse6(const int &value) __asm__("FUN_084ce0b0");
    void sendResponse0(const int &value) __asm__("FUN_084ce50c");
};

void CSGDeviceDataStub::sendResponse10(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_144 = value;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}
