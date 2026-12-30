/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGDeviceDataResponsenwEj=0x0807e738 _ZN21CSGDeviceDataResponseC1ERK10CHBProcessij=0x084cfd28 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGDeviceDataResponsePayload {
    char m_pad0[12];
    int m_12;
    CStorageIds m_16;
    CStringList m_32;
    CPhonebookEntries m_48;
    CCallstackEntries m_64;
    CStorageProperties m_80;
    CStorageCounts m_96;
    CStringList m_112;
    CStringList m_128;
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
};

class CSGDeviceDataResponse : public CHBStubMessage {
public:
    CSGDeviceDataResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDeviceDataResponsePayload &payload() { return m_payload; }

private:
    CSGDeviceDataResponsePayload m_payload;
};

class CSGDeviceDataStub : public CHBStubBase {
public:
    CSGDeviceDataStub();
    void sendResponse0(const int &value) __asm__("FUN_084ce50c");
    void sendResponse1(const int &value1, const CStorageIds &value2, const CStringList &value3) __asm__("FUN_084ce448");
    void sendResponse2(const int &value1, const CStorageIds &value2) __asm__("FUN_084ce39c");
    void sendResponse3(const int &value1, const CPhonebookEntries &value2, const CCallstackEntries &value3) __asm__("FUN_084ce2d8");
    void sendResponse4(const int &value1, const CStringList &value2) __asm__("FUN_084ce22c");
    void sendResponse5(const int &value1, const CStorageProperties &value2, const CStorageCounts &value3, const CStringList &value4, const CStringList &value5) __asm__("FUN_084ce148");
    void sendResponse6(const int &value) __asm__("FUN_084ce0b0");
    void sendResponse7(const int &value1, const int &value2) __asm__("FUN_084ce00c");
    void sendResponse8(const int &value) __asm__("FUN_084cdf74");
    void sendResponse9(const int &value) __asm__("FUN_084cdedc");
    void sendResponse10(const int &value) __asm__("FUN_084cde44");
    void sendResponse11(const int &value1, const int &value2) __asm__("FUN_084cdd9c");
    void sendResponse12(const int &value1, const int &value2) __asm__("FUN_084cdcf8");
};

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

void CSGDeviceDataStub::sendResponse1(const int &value1, const CStorageIds &value2, const CStringList &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        message->payload().m_32 = value3;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse2(const int &value1, const CStorageIds &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse3(const int &value1, const CPhonebookEntries &value2, const CCallstackEntries &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_48 = value2;
        message->payload().m_64 = value3;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse4(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_12 = value1;
        message->payload().m_32 = value2;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse5(const int &value1, const CStorageProperties &value2, const CStorageCounts &value3, const CStringList &value4, const CStringList &value5)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_12 = value1;
        message->payload().m_80 = value2;
        message->payload().m_96 = value3;
        message->payload().m_112 = value4;
        message->payload().m_128 = value5;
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

void CSGDeviceDataStub::sendResponse7(const int &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_148 = value1;
        message->payload().m_152 = value2;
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

void CSGDeviceDataStub::sendResponse11(const int &value1, const int &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_156 = value1;
        message->payload().m_12 = value2;
        sendResponse(client, message);
    }
}

void CSGDeviceDataStub::sendResponse12(const int &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDeviceDataResponse *message = new CSGDeviceDataResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_156 = value1;
        message->payload().m_160 = value2;
        sendResponse(client, message);
    }
}
