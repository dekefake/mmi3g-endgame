/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTelephonyDeviceSMSResponsenwEj=0x0807e738 _ZN29CSGTelephonyDeviceSMSResponseC1ERK10CHBProcessij=0x084d25f8 */
#include "CHBStub.h"

struct CSGTelephonyDeviceSMSResponsePayload {
    int m_0[5];
    int m_20;
    int m_24[28];
    int m_136;
    int m_140[6];
    int m_164;
    int m_168[2];
};

class CSGTelephonyDeviceSMSResponse : public CHBStubMessage {
public:
    CSGTelephonyDeviceSMSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDeviceSMSResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDeviceSMSResponsePayload m_payload;
};

class CSGTelephonyDeviceSMSStub : public CHBStub {
public:
    void sendResponse13(const int &value) __asm__("FUN_084d1334");
    void sendResponse11(const int &value) __asm__("FUN_084d148c");
    void sendResponse8(const int &value) __asm__("FUN_084d1678");
    void sendResponse6(const int &value) __asm__("FUN_084d17b4");
    void sendResponse1(const int &value) __asm__("FUN_084d1bfc");
};

void CSGTelephonyDeviceSMSStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse11(const int &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_164 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_136 = value;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}
