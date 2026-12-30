/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGNavResponsenwEj=0x0807e738 _ZN14CSGNavResponseC1ERK10CHBProcessij=0x08109d58 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGNavResponsePayload {
    char m_pad0[4700];
    int m_4700;
    unsigned short m_4704;
    CHBString m_4708;
    int m_4712;
    CNavValueList m_4716;
    int m_4796;
    CHBString m_4800;
    unsigned short m_4804;
    int m_4808;
    CHBPairList m_4812;
    int m_4828;
    CHBString m_4832;
    CNavSegmentId m_4836;
    int m_4852;
    CNavLocation m_4856;
    int m_4888;
    int m_4892;
    int m_4896;
    CUnsignedIntList m_4900;
    CHBString m_4916;
    CHBString m_4920;
    int m_4924;
    CNavValueList m_4928;
    int m_5008;
    int m_5012;
    int m_5016;
    CNavRoute m_5020;
    unsigned char m_5156;
    CNavLocation m_5160;
    CHBByteList m_5192;
    CNavMemoryInfo m_5208;
    int m_5276;
    int m_5280;
    unsigned short m_5284;
    CHBByteBuffer m_5288;
    CNavLocationElements m_5312;
    CNavLocationElements m_5692;
    int m_6072;
    CHBPairList m_6076;
    CHBString m_6092;
    CHBPairList m_6096;
    char m_pad6112[168];
    int m_6280;
    int m_6284;
    CNavSegmentId m_6288;
    CNavVersionInfo m_6304;
};

class CSGNavResponse : public CHBStubMessage {
public:
    CSGNavResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGNavResponsePayload &payload() { return m_payload; }

private:
    CSGNavResponsePayload m_payload;
};

class CSGNavStub : public CHBStubBase {
public:
    CSGNavStub();
    void sendResponse0(const int &value1, const CNavValueList &value2, const int &value3, const int &value4) __asm__("FUN_081019b4");
    void sendResponse1(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4) __asm__("FUN_080ffdc4");
    void sendResponse2(const int &value1, const CUnsignedIntList &value2) __asm__("FUN_08100710");
    void responseLI_GetDetailsResult(const int &value1, const CNavLocation &value2) __asm__("FUN_080ffe9c");
    void sendResponse4(const int &value1, const CNavLocation &value2, const int &value3, const int &value4, const int &value5) __asm__("FUN_080fff50");
    void sendResponse5(const int &value1, const CHBString &value2) __asm__("FUN_08100428");
    void responseSDS_PrepareListFileResult(const int &value1, const CHBString &value2) __asm__("FUN_080ff794");
    void sendResponse7(const int &value) __asm__("FUN_080ff6fc");
    void sendResponse8(const int &value1, const int &value2) __asm__("FUN_080ffd18");
    void sendResponse10(const int &value1, const CNavLocation &value2) __asm__("FUN_080ffc64");
    void sendResponse11(const int &value1, const CNavValueList &value2, const int &value3) __asm__("FUN_08101a88");
    void sendResponse12(const int &value1, const CNavRoute &value2) __asm__("FUN_080ffbb0");
    void sendResponse13(const int &value) __asm__("FUN_0810002c");
    void sendResponse14(const int &value1, const CHBPairList &value2) __asm__("FUN_08100878");
    void sendResponse15(const int &value1, const CHBPairList &value2) __asm__("FUN_081007c4");
    void sendResponse16(const CHBString &value) __asm__("FUN_081002d4");
    void responseRG_GetXACIntersectionDescriptionResult(const int &value1, const unsigned short &value2, const CHBByteBuffer &value3) __asm__("FUN_080ff848");
    void sendResponse18(const int &value1, const CNavLocationElements &value2) __asm__("FUN_08100bf4");
    void responseRG_RestartRouteGuidanceAfterRebootResult(const int &value1, const int &value2) __asm__("FUN_080ff90c");
    void sendResponse20(const int &value1, const CHBString &value2) __asm__("FUN_08100374");
    void responseWP_Result(const int &value1, const CNavSegmentId &value2, const int &value3) __asm__("FUN_080ff46c");
    void responseWP_RecordingResult(const int &value1, const int &value2, const int &value3) __asm__("FUN_080ff530");
    void sendResponse23(const int &value1, const CNavVersionInfo &value2, const int &value3) __asm__("FUN_080ff3a8");
    void sendResponse24(const int &value) __asm__("FUN_080ffa64");
    void sendResponse25(const int &value1, const CNavLocationElements &value2, const int &value3) __asm__("FUN_08100b30");
    void sendResponse26(const int &value1, const unsigned char &value2, const CNavLocation &value3, const CHBByteList &value4) __asm__("FUN_08100608");
    void sendResponse27(const int &value1, const CNavMemoryInfo &value2) __asm__("FUN_080ffafc");
    void sendResponse28(const int &value1, const CHBPairList &value2) __asm__("FUN_0810092c");
    void sendResponse29(const int &value1, const int &value2, const CHBString &value3) __asm__("FUN_08100178");
    void sendResponse30(const int &value1, const CNavSegmentId &value2) __asm__("FUN_081000c4");
    void sendResponse31(const int &value1, const int &value2) __asm__("FUN_080ff9b8");
    void sendResponse32(const unsigned short &value) __asm__("FUN_0810023c");
    void sendResponse33(const int &value1, const unsigned short &value2) __asm__("FUN_081004dc");
};

void CSGNavStub::sendResponse0(const int &value1, const CNavValueList &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4700 = value1;
        message->payload().m_4928 = value2;
        message->payload().m_5008 = value3;
        message->payload().m_5012 = value4;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse1(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4700 = value1;
        message->payload().m_4916 = value2;
        message->payload().m_4920 = value3;
        message->payload().m_4924 = value4;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse2(const int &value1, const CUnsignedIntList &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4700 = value1;
        message->payload().m_4900 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseLI_GetDetailsResult(const int &value1, const CNavLocation &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4700 = value1;
        message->payload().m_4856 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse4(const int &value1, const CNavLocation &value2, const int &value3, const int &value4, const int &value5)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4700 = value1;
        message->payload().m_4856 = value2;
        message->payload().m_4888 = value3;
        message->payload().m_4892 = value4;
        message->payload().m_4896 = value5;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse5(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_4700 = value1;
        message->payload().m_4708 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseSDS_PrepareListFileResult(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_4700 = value1;
        message->payload().m_6092 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4700 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse8(const int &value1, const int &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_4700 = value1;
        message->payload().m_5016 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse10(const int &value1, const CNavLocation &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_4700 = value1;
        message->payload().m_4856 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse11(const int &value1, const CNavValueList &value2, const int &value3)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_4712 = value1;
        message->payload().m_4716 = value2;
        message->payload().m_4796 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse12(const int &value1, const CNavRoute &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_4700 = value1;
        message->payload().m_5020 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_4852 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse14(const int &value1, const CHBPairList &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_4700 = value1;
        message->payload().m_6076 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse15(const int &value1, const CHBPairList &value2)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_4700 = value1;
        message->payload().m_6096 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse16(const CHBString &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_4800 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseRG_GetXACIntersectionDescriptionResult(const int &value1, const unsigned short &value2, const CHBByteBuffer &value3)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_4700 = value1;
        message->payload().m_5284 = value2;
        message->payload().m_5288 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse18(const int &value1, const CNavLocationElements &value2)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_4700 = value1;
        message->payload().m_5312 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseRG_RestartRouteGuidanceAfterRebootResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_4700 = value1;
        message->payload().m_5280 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse20(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_4700 = value1;
        message->payload().m_4708 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseWP_Result(const int &value1, const CNavSegmentId &value2, const int &value3)
{
    int client = findClient(0x80000015);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000015);
        message->payload().m_4700 = value1;
        message->payload().m_6288 = value2;
        message->payload().m_6284 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::responseWP_RecordingResult(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_4700 = value1;
        message->payload().m_6280 = value2;
        message->payload().m_6284 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse23(const int &value1, const CNavVersionInfo &value2, const int &value3)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_4700 = value1;
        message->payload().m_6304 = value2;
        message->payload().m_6284 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse24(const int &value)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_5276 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse25(const int &value1, const CNavLocationElements &value2, const int &value3)
{
    int client = findClient(0x80000019);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000019);
        message->payload().m_4700 = value1;
        message->payload().m_5692 = value2;
        message->payload().m_6072 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse26(const int &value1, const unsigned char &value2, const CNavLocation &value3, const CHBByteList &value4)
{
    int client = findClient(0x8000001a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001a);
        message->payload().m_4700 = value1;
        message->payload().m_5156 = value2;
        message->payload().m_5160 = value3;
        message->payload().m_5192 = value4;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse27(const int &value1, const CNavMemoryInfo &value2)
{
    int client = findClient(0x8000001b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001b);
        message->payload().m_4700 = value1;
        message->payload().m_5208 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse28(const int &value1, const CHBPairList &value2)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_4808 = value1;
        message->payload().m_4812 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse29(const int &value1, const int &value2, const CHBString &value3)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_4700 = value1;
        message->payload().m_4828 = value2;
        message->payload().m_4832 = value3;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse30(const int &value1, const CNavSegmentId &value2)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_4700 = value1;
        message->payload().m_4836 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse31(const int &value1, const int &value2)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_4700 = value1;
        message->payload().m_4828 = value2;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse32(const unsigned short &value)
{
    int client = findClient(0x80000020);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000020);
        message->payload().m_4804 = value;
        sendResponse(client, message);
    }
}

void CSGNavStub::sendResponse33(const int &value1, const unsigned short &value2)
{
    int client = findClient(0x80000021);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGNavResponse *message = new CSGNavResponse(receiver, CHBStubMessage::Response, 0x80000021);
        message->payload().m_4700 = value1;
        message->payload().m_4704 = value2;
        sendResponse(client, message);
    }
}
