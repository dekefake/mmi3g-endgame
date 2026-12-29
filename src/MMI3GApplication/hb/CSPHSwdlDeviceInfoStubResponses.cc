/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHSwdlDeviceInfoResponsenwEj=0x0807e738 _ZN26CSPHSwdlDeviceInfoResponseC1ERK10CHBProcessij=0x08721f20 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSwdlDeviceInfoResponsePayload {
    char m_pad0[4];
    CHBPairList m_4;
    CStringList m_20;
    CHBPairList m_36;
    CHBByteList m_52;
    CHBPairList m_68;
    char m_84;
    char m_85;
    CStringList m_88;
    CHBByteList m_104;
    int m_120;
    int m_124;
    CUnsignedIntList m_128;
    CHBPairList m_144;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    CHBString m_184;
    CHBString m_188;
    CHBString m_192;
    CHBString m_196;
};

class CSPHSwdlDeviceInfoResponse : public CHBStubMessage {
public:
    CSPHSwdlDeviceInfoResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSwdlDeviceInfoResponsePayload &payload() { return m_payload; }

private:
    CSPHSwdlDeviceInfoResponsePayload m_payload;
};

class CSPHSwdlDeviceInfoStub : public CHBStubBase {
public:
    CSPHSwdlDeviceInfoStub();
    void responseGetDevices(const CHBPairList &value1, const CStringList &value2) __asm__("FUN_0872072c");
    void responseGetModules(const CHBPairList &value1, const CStringList &value2, const CHBByteList &value3) __asm__("FUN_08720664");
    void responseGetLanguages(const CHBPairList &value1, const char &value2, const char &value3) __asm__("FUN_087205a8");
    void responseIsDataModule(const int &value) __asm__("FUN_08720458");
    void responseIsNoExclusiveBoloUpdate(const int &value) __asm__("FUN_087203c0");
    void responseGetVersions(const CUnsignedIntList &value) __asm__("FUN_08720320");
    void responseGetTargetVersions(const CUnsignedIntList &value) __asm__("FUN_08720280");
    void responseGetAdditionalInfo(const CStringList &value) __asm__("FUN_087201e4");
    void responseGetFileNames(const CHBPairList &value) __asm__("FUN_08720144");
    void responseGetFileDetails(const int &value1, const int &value2, const int &value3, const int &value4, const int &value5, const int &value6, const CHBString &value7, const CHBString &value8) __asm__("FUN_08720044");
    void responseGetErrors(const CStringList &value1, const CHBByteList &value2) __asm__("FUN_087204f0");
    void responseGetInfoFilePath(const CHBString &value1, const CHBString &value2) __asm__("FUN_0871ff84");
};

void CSPHSwdlDeviceInfoStub::responseGetDevices(const CHBPairList &value1, const CStringList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_20 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetModules(const CHBPairList &value1, const CStringList &value2, const CHBByteList &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_36 = value1;
        message->payload().m_20 = value2;
        message->payload().m_52 = value3;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetLanguages(const CHBPairList &value1, const char &value2, const char &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_68 = value1;
        message->payload().m_84 = value2;
        message->payload().m_85 = value3;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseIsDataModule(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_120 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseIsNoExclusiveBoloUpdate(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_124 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetVersions(const CUnsignedIntList &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_128 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetTargetVersions(const CUnsignedIntList &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_128 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetAdditionalInfo(const CStringList &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetFileNames(const CHBPairList &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_144 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetFileDetails(const int &value1, const int &value2, const int &value3, const int &value4, const int &value5, const int &value6, const CHBString &value7, const CHBString &value8)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_160 = value1;
        message->payload().m_164 = value2;
        message->payload().m_168 = value3;
        message->payload().m_172 = value4;
        message->payload().m_176 = value5;
        message->payload().m_180 = value6;
        message->payload().m_184 = value7;
        message->payload().m_188 = value8;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetErrors(const CStringList &value1, const CHBByteList &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_88 = value1;
        message->payload().m_104 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlDeviceInfoStub::responseGetInfoFilePath(const CHBString &value1, const CHBString &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlDeviceInfoResponse *message = new CSPHSwdlDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_192 = value1;
        message->payload().m_196 = value2;
        sendResponse(client, message);
    }
}
