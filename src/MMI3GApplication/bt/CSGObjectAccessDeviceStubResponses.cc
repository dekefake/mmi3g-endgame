/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGObjectAccessDeviceResponsenwEj=0x0807e738 _ZN29CSGObjectAccessDeviceResponseC1ERK10CHBProcessij=0x084c9e18 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGObjectAccessDeviceResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
    CStringList m_12;
    CHBString m_28;
    int m_32;
    int m_36;
    CStringList m_40;
    CHBString m_56;
    CHBString m_60;
    int m_64;
    int m_68;
    CStringList m_72;
    CHBString m_88;
    CHBString m_92;
    int m_96;
    int m_100;
    CStringList m_104;
    CHBString m_120;
    int m_124;
    int m_128;
    CStringList m_132;
    int m_148;
    int m_152;
    int m_156;
    CStringList m_160;
    CHBPairList m_176;
    CHBPairList m_192;
    int m_208;
    CStringList m_212;
    CHBPairList m_228;
    int m_244;
    CIdList m_248;
};

class CSGObjectAccessDeviceResponse : public CHBStubMessage {
public:
    CSGObjectAccessDeviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGObjectAccessDeviceResponsePayload &payload() { return m_payload; }

private:
    CSGObjectAccessDeviceResponsePayload m_payload;
};

class CSGObjectAccessDeviceStub : public CHBStubBase {
public:
    CSGObjectAccessDeviceStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_084c82f0");
    void sendResponse1(const int &value1, const CStringList &value2) __asm__("FUN_084c8248");
    void sendResponse2(const int &value1, const CHBString &value2) __asm__("FUN_084c81a0");
    void sendResponse3(const int &value1, const int &value2) __asm__("FUN_084c80fc");
    void sendResponse4(const int &value) __asm__("FUN_084c8068");
    void sendResponse5(const int &value1, const int &value2) __asm__("FUN_084c7fc4");
    void sendResponse6(const int &value) __asm__("FUN_084c7f30");
    void sendResponse7(const int &value) __asm__("FUN_084c7e9c");
    void sendResponse8(const int &value1, const int &value2) __asm__("FUN_084c7df8");
    void sendResponse9(const int &value1, const int &value2) __asm__("FUN_084c7988");
    void sendResponse10(const int &value1, const int &value2) __asm__("FUN_084c7470");
    void sendResponse11(const int &value1, const int &value2) __asm__("FUN_084c7014");
    void sendResponse12(const int &value1, const int &value2) __asm__("FUN_084c6a3c");
    void sendResponse13(const int &value1, const int &value2) __asm__("FUN_084c6818");
    void sendResponse14(const int &value1, const CStringList &value2) __asm__("FUN_084c7d50");
    void sendResponse15(const int &value1, const int &value2, const CHBString &value3, const CHBString &value4) __asm__("FUN_084c7c8c");
    void sendResponse16(const int &value) __asm__("FUN_084c7bf8");
    void sendResponse18(const int &value) __asm__("FUN_084c7ac0");
    void sendResponse19(const int &value) __asm__("FUN_084c7a2c");
    void sendResponse20(const int &value1, const CStringList &value2) __asm__("FUN_084c78dc");
    void sendResponse21(const int &value1, const CHBString &value2, const CHBString &value3) __asm__("FUN_084c7820");
    void sendResponse22(const int &value) __asm__("FUN_084c76e0");
    void sendResponse23(const int &value1, const int &value2) __asm__("FUN_084c763c");
    void sendResponse24(const int &value) __asm__("FUN_084c75a8");
    void sendResponse25(const int &value) __asm__("FUN_084c7514");
    void sendResponse26(const int &value1, const CStringList &value2) __asm__("FUN_084c73c4");
    void sendResponse27(const int &value1, const CHBString &value2) __asm__("FUN_084c7318");
    void sendResponse28(const int &value) __asm__("FUN_084c7284");
    void sendResponse29(const int &value1, const int &value2) __asm__("FUN_084c71e0");
    void sendResponse30(const int &value) __asm__("FUN_084c714c");
    void sendResponse31(const int &value) __asm__("FUN_084c70b8");
    void sendResponse32(const int &value1, const CStringList &value2) __asm__("FUN_084c6f64");
    void sendResponse33(const int &value1, const int &value2, const int &value3, const CHBString &value4, const int &value5) __asm__("FUN_084c6e90");
    void sendResponse34(const int &value) __asm__("FUN_084c6dfc");
    void sendResponse35(const int &value1, const int &value2) __asm__("FUN_084c6d58");
    void sendResponse36(const int &value) __asm__("FUN_084c6cc4");
    void sendResponse37(const int &value) __asm__("FUN_084c6c30");
    void sendResponse38(const int &value1, const CHBPairList &value2) __asm__("FUN_084c68c0");
    void sendResponse39(const int &value1, const CStringList &value2) __asm__("FUN_084c6768");
    void sendResponse40(const int &value1, const CHBPairList &value2) __asm__("FUN_084c66b8");
    void sendResponse41(const int &value) __asm__("FUN_084c6624");
    void sendResponse42(const int &value) __asm__("FUN_084c6590");
    void sendResponse43(const int &value1, const int &value2) __asm__("FUN_084c64e8");
    void sendResponse44(const int &value) __asm__("FUN_084c6454");
    void sendResponse45(const int &value) __asm__("FUN_084c632c");
    void sendResponse46(const int &value1, const CStringList &value2, const CIdList &value3) __asm__("FUN_084c6260");
    void sendResponse47(const int &value1, const CIdList &value2) __asm__("FUN_084c61b0");
    void sendResponse48(const int &value1, const CIdList &value2) __asm__("FUN_084c6100");
    void sendResponse49(const int &value1, const CStringList &value2, const CHBPairList &value3) __asm__("FUN_084c6970");
    void sendResponse50(const int &value1, const int &value2) __asm__("FUN_084c6b88");
    void sendResponse51(const int &value1, const int &value2) __asm__("FUN_084c6ae0");
    void sendResponse52(const int &value) __asm__("FUN_084c63c0");
    void sendResponse53(const int &value1, const CHBString &value2) __asm__("FUN_084c7774");
    void sendResponse54(const int &value) __asm__("FUN_084c606c");
};

void CSGObjectAccessDeviceStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse1(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value1;
        message->payload().m_12 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse2(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value1;
        message->payload().m_28 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse3(const int &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value1;
        message->payload().m_32 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse5(const int &value1, const int &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_4 = value1;
        message->payload().m_32 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse8(const int &value1, const int &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_4 = value1;
        message->payload().m_36 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse9(const int &value1, const int &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_4 = value1;
        message->payload().m_68 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse10(const int &value1, const int &value2)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_4 = value1;
        message->payload().m_100 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse11(const int &value1, const int &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_4 = value1;
        message->payload().m_128 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse12(const int &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_4 = value1;
        message->payload().m_156 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse13(const int &value1, const int &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_4 = value1;
        message->payload().m_208 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse14(const int &value1, const CStringList &value2)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_4 = value1;
        message->payload().m_40 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse15(const int &value1, const int &value2, const CHBString &value3, const CHBString &value4)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_4 = value1;
        message->payload().m_32 = value2;
        message->payload().m_56 = value3;
        message->payload().m_60 = value4;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse16(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse18(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse19(const int &value)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse20(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_4 = value1;
        message->payload().m_72 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse21(const int &value1, const CHBString &value2, const CHBString &value3)
{
    int client = findClient(0x80000015);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000015);
        message->payload().m_4 = value1;
        message->payload().m_88 = value2;
        message->payload().m_92 = value3;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse22(const int &value)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse23(const int &value1, const int &value2)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_4 = value1;
        message->payload().m_96 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse24(const int &value)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse25(const int &value)
{
    int client = findClient(0x80000019);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000019);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse26(const int &value1, const CStringList &value2)
{
    int client = findClient(0x8000001a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001a);
        message->payload().m_4 = value1;
        message->payload().m_104 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse27(const int &value1, const CHBString &value2)
{
    int client = findClient(0x8000001b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001b);
        message->payload().m_4 = value1;
        message->payload().m_120 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse28(const int &value)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse29(const int &value1, const int &value2)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_4 = value1;
        message->payload().m_124 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse30(const int &value)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse31(const int &value)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse32(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000020);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000020);
        message->payload().m_4 = value1;
        message->payload().m_132 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse33(const int &value1, const int &value2, const int &value3, const CHBString &value4, const int &value5)
{
    int client = findClient(0x80000021);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000021);
        message->payload().m_4 = value1;
        message->payload().m_64 = value2;
        message->payload().m_124 = value3;
        message->payload().m_60 = value4;
        message->payload().m_148 = value5;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse34(const int &value)
{
    int client = findClient(0x80000022);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000022);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse35(const int &value1, const int &value2)
{
    int client = findClient(0x80000023);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000023);
        message->payload().m_4 = value1;
        message->payload().m_152 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse36(const int &value)
{
    int client = findClient(0x80000024);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000024);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse37(const int &value)
{
    int client = findClient(0x80000025);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000025);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse38(const int &value1, const CHBPairList &value2)
{
    int client = findClient(0x80000026);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000026);
        message->payload().m_4 = value1;
        message->payload().m_192 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse39(const int &value1, const CStringList &value2)
{
    int client = findClient(0x80000027);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000027);
        message->payload().m_4 = value1;
        message->payload().m_212 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse40(const int &value1, const CHBPairList &value2)
{
    int client = findClient(0x80000028);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000028);
        message->payload().m_4 = value1;
        message->payload().m_228 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse41(const int &value)
{
    int client = findClient(0x80000029);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000029);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse42(const int &value)
{
    int client = findClient(0x8000002a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002a);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse43(const int &value1, const int &value2)
{
    int client = findClient(0x8000002b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002b);
        message->payload().m_4 = value1;
        message->payload().m_244 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse44(const int &value)
{
    int client = findClient(0x8000002c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002c);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse45(const int &value)
{
    int client = findClient(0x8000002d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002d);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse46(const int &value1, const CStringList &value2, const CIdList &value3)
{
    int client = findClient(0x8000002e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002e);
        message->payload().m_4 = value1;
        message->payload().m_160 = value2;
        message->payload().m_248 = value3;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse47(const int &value1, const CIdList &value2)
{
    int client = findClient(0x8000002f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x8000002f);
        message->payload().m_4 = value1;
        message->payload().m_248 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse48(const int &value1, const CIdList &value2)
{
    int client = findClient(0x80000030);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000030);
        message->payload().m_4 = value1;
        message->payload().m_248 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse49(const int &value1, const CStringList &value2, const CHBPairList &value3)
{
    int client = findClient(0x80000031);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000031);
        message->payload().m_4 = value1;
        message->payload().m_160 = value2;
        message->payload().m_176 = value3;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse50(const int &value1, const int &value2)
{
    int client = findClient(0x80000032);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000032);
        message->payload().m_148 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse51(const int &value1, const int &value2)
{
    int client = findClient(0x80000033);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000033);
        message->payload().m_148 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse52(const int &value)
{
    int client = findClient(0x80000034);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000034);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse53(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000035);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000035);
        message->payload().m_4 = value1;
        message->payload().m_92 = value2;
        sendResponse(client, message);
    }
}

void CSGObjectAccessDeviceStub::sendResponse54(const int &value)
{
    int client = findClient(0x80000036);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGObjectAccessDeviceResponse *message = new CSGObjectAccessDeviceResponse(receiver, CHBStubMessage::Response, 0x80000036);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
