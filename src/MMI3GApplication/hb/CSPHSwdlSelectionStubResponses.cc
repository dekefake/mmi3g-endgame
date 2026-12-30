/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHSwdlSelectionResponsenwEj=0x0807e738 _ZN25CSPHSwdlSelectionResponseC1ERK10CHBProcessij=0x0872d504 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSwdlSelectionResponsePayload {
    char m_pad0[156];
    CStringList m_156;
    CHBString m_172;
    int m_176;
    CHBString m_180;
    CHBPairList m_184;
    int m_200;
    int m_204;
    unsigned char m_208;
    CHBPairList m_212;
    CHBPairList m_228;
    int m_244;
    int m_248;
    CHBString m_252;
    int m_256;
    int m_260;
    CHBString m_264;
    CHBByteList m_268;
    int m_284;
    int m_288;
    int m_292;
    int m_296;
    int m_300;
    CHBString m_304;
    int m_308;
    int m_312;
    CHBRange m_316;
    CHBRange m_324;
    CHBRange m_332;
};

class CSPHSwdlSelectionResponse : public CHBStubMessage {
public:
    CSPHSwdlSelectionResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSwdlSelectionResponsePayload &payload() { return m_payload; }

private:
    CSPHSwdlSelectionResponsePayload m_payload;
};

class CSPHSwdlSelectionStub : public CHBStubBase {
public:
    CSPHSwdlSelectionStub();
    void responseGetMedia(const CStringList &value) __asm__("FUN_0872ab20");
    void responseSetMedium(const int &value1, const CHBString &value2, const CHBPairList &value3) __asm__("FUN_0872a9b0");
    void responseSetRelease(const int &value1, const CHBString &value2) __asm__("FUN_0872a8fc");
    void responseSetTargetLanguage(const unsigned char &value) __asm__("FUN_0872a7cc");
    void responseGetIncompatibleDevices(const CHBPairList &value1, const CHBPairList &value2) __asm__("FUN_0872a70c");
    void responseStartVersionUpload(const int &value) __asm__("FUN_0872a5dc");
    void responseGetUserDefinedAllowed(const int &value) __asm__("FUN_0872a864");
    void responseCheckConsistency(const int &value) __asm__("FUN_0872a674");
    void responseCheckConsistencyEx(const int &value1, const int &value2, const CHBString &value3, const int &value4) __asm__("FUN_0872a1ac");
    void responseStoreNfsIpAddress(const CHBString &value) __asm__("FUN_0872aa80");
    void responseEncryptFile(const CHBString &value1, const int &value2) __asm__("FUN_0872a530");
    void responseCheckSignature(const int &value1, const CHBString &value2) __asm__("FUN_0872a47c");
    void responseGetPublicKey(const CHBByteList &value1, const int &value2) __asm__("FUN_0872a3c8");
    void responseDecryptFile(const CHBString &value1, const int &value2) __asm__("FUN_0872a278");
    void responseCheckSingleFsc(const int &value1, const int &value2) __asm__("FUN_0872a324");
    void responseAbortSetMedium() __asm__("FUN_0872a124");
    void responseAbortSetRelease() __asm__("FUN_0872a09c");
    void responseGetFinalizeTargets(const CStringList &value) __asm__("FUN_08729ffc");
    void responseSetFinalizeTarget(const int &value1, const CHBRange &value2, const CHBRange &value3, const CHBRange &value4) __asm__("FUN_08729f2c");
};

void CSPHSwdlSelectionStub::responseGetMedia(const CStringList &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_156 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseSetMedium(const int &value1, const CHBString &value2, const CHBPairList &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_176 = value1;
        message->payload().m_180 = value2;
        message->payload().m_184 = value3;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseSetRelease(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_200 = value1;
        message->payload().m_180 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseSetTargetLanguage(const unsigned char &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_208 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseGetIncompatibleDevices(const CHBPairList &value1, const CHBPairList &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_212 = value1;
        message->payload().m_228 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseStartVersionUpload(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_248 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseGetUserDefinedAllowed(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_204 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseCheckConsistency(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_244 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseCheckConsistencyEx(const int &value1, const int &value2, const CHBString &value3, const int &value4)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_296 = value1;
        message->payload().m_300 = value2;
        message->payload().m_304 = value3;
        message->payload().m_308 = value4;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseStoreNfsIpAddress(const CHBString &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_172 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseEncryptFile(const CHBString &value1, const int &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_252 = value1;
        message->payload().m_256 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseCheckSignature(const int &value1, const CHBString &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_260 = value1;
        message->payload().m_264 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseGetPublicKey(const CHBByteList &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_268 = value1;
        message->payload().m_284 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseDecryptFile(const CHBString &value1, const int &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_252 = value1;
        message->payload().m_256 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseCheckSingleFsc(const int &value1, const int &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_288 = value1;
        message->payload().m_292 = value2;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseAbortSetMedium()
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseAbortSetRelease()
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000010);
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseGetFinalizeTargets(const CStringList &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_156 = value;
        sendResponse(client, message);
    }
}

void CSPHSwdlSelectionStub::responseSetFinalizeTarget(const int &value1, const CHBRange &value2, const CHBRange &value3, const CHBRange &value4)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlSelectionResponse *message = new CSPHSwdlSelectionResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_312 = value1;
        message->payload().m_316 = value2;
        message->payload().m_324 = value3;
        message->payload().m_332 = value4;
        sendResponse(client, message);
    }
}
