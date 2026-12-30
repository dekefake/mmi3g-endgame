/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTelephonyDeviceSMSResponsenwEj=0x0807e738 _ZN29CSGTelephonyDeviceSMSResponseC1ERK10CHBProcessij=0x084d25f8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTelephonyDeviceSMSResponsePayload {
    char m_pad0[20];
    int m_20;
    TelephonyDeviceSMSValueA m_24;
    CStringList m_40;
    CStringList m_56;
    CValue3 m_72;
    CStringList m_88;
    CStringList m_104;
    CValue4 m_120;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    int m_164;
    CHBString m_168;
    int m_172;
};

class CSGTelephonyDeviceSMSResponse : public CHBStubMessage {
public:
    CSGTelephonyDeviceSMSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTelephonyDeviceSMSResponsePayload &payload() { return m_payload; }

private:
    CSGTelephonyDeviceSMSResponsePayload m_payload;
};

class CSGTelephonyDeviceSMSStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSMSStub();
    void sendResponse0(const int &value1, const CValue4 &value2) __asm__("FUN_084d18f8");
    void sendResponse1(const int &value) __asm__("FUN_084d1bfc");
    void sendResponse2(const int &value1, const TelephonyDeviceSMSValueA &value2, const CStringList &value3) __asm__("FUN_084d1b38");
    void sendResponse3(const int &value1, const TelephonyDeviceSMSValueA &value2, const CStringList &value3) __asm__("FUN_084d1a74");
    void sendResponse4(const int &value1, const CValue3 &value2, const CStringList &value3, const CStringList &value4) __asm__("FUN_084d19a4");
    void sendResponse5(const int &value1, const CStringList &value2) __asm__("FUN_084d184c");
    void sendResponse6(const int &value) __asm__("FUN_084d17b4");
    void sendResponse7(const int &value1, const int &value2) __asm__("FUN_084d1710");
    void sendResponse8(const int &value) __asm__("FUN_084d1678");
    void sendResponse9(const int &value1, const int &value2, const int &value3) __asm__("FUN_084d15c8");
    void sendResponse10(const int &value1, const int &value2) __asm__("FUN_084d1524");
    void sendResponse11(const int &value) __asm__("FUN_084d148c");
    void sendResponse12(const CHBString &value1, const int &value2, const int &value3) __asm__("FUN_084d13cc");
    void sendResponse13(const int &value) __asm__("FUN_084d1334");
};

void CSGTelephonyDeviceSMSStub::sendResponse0(const int &value1, const CValue4 &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_20 = value1;
        message->payload().m_120 = value2;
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

void CSGTelephonyDeviceSMSStub::sendResponse2(const int &value1, const TelephonyDeviceSMSValueA &value2, const CStringList &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_20 = value1;
        message->payload().m_24 = value2;
        message->payload().m_40 = value3;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse3(const int &value1, const TelephonyDeviceSMSValueA &value2, const CStringList &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_20 = value1;
        message->payload().m_24 = value2;
        message->payload().m_56 = value3;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse4(const int &value1, const CValue3 &value2, const CStringList &value3, const CStringList &value4)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_20 = value1;
        message->payload().m_72 = value2;
        message->payload().m_88 = value3;
        message->payload().m_104 = value4;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse5(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_20 = value1;
        message->payload().m_40 = value2;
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

void CSGTelephonyDeviceSMSStub::sendResponse7(const int &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_20 = value1;
        message->payload().m_140 = value2;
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

void CSGTelephonyDeviceSMSStub::sendResponse9(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_144 = value1;
        message->payload().m_148 = value2;
        message->payload().m_152 = value3;
        sendResponse(client, message);
    }
}

void CSGTelephonyDeviceSMSStub::sendResponse10(const int &value1, const int &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_156 = value1;
        message->payload().m_160 = value2;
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

void CSGTelephonyDeviceSMSStub::sendResponse12(const CHBString &value1, const int &value2, const int &value3)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTelephonyDeviceSMSResponse *message = new CSGTelephonyDeviceSMSResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_168 = value1;
        message->payload().m_172 = value2;
        message->payload().m_20 = value3;
        sendResponse(client, message);
    }
}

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
