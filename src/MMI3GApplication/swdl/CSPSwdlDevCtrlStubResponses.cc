/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPSwdlDevCtrlResponsenwEj=0x0807e738 _ZN22CSPSwdlDevCtrlResponseC1ERK10CHBProcessij=0x086c4148 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPSwdlDevCtrlResponsePayload {
    char m_pad0[68];
    CHBPairList m_68;
    CHBPairList m_84;
    CHBByteList m_100;
    unsigned char m_116;
    char m_pad117[7];
    unsigned char m_124;
    CUnsignedIntList m_128;
    CHBPairList m_144;
    int m_160;
    unsigned short m_164;
    CHBString m_168;
    unsigned short m_172;
    CHBString m_176;
    int m_180;
    int m_184;
    CUnsignedIntList m_188;
    CUnsignedIntList m_204;
};

class CSPSwdlDevCtrlResponse : public CHBStubMessage {
public:
    CSPSwdlDevCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPSwdlDevCtrlResponsePayload &payload() { return m_payload; }

private:
    CSPSwdlDevCtrlResponsePayload m_payload;
};

class CSPSwdlDevCtrlStub : public CHBStubBase {
public:
    CSPSwdlDevCtrlStub();
    void sendResponse0(const CHBPairList &value) __asm__("FUN_086c2050");
    void sendResponse1(const CHBPairList &value1, const CHBByteList &value2, const unsigned char &value3) __asm__("FUN_086c1f8c");
    void sendResponse3(const CUnsignedIntList &value1, const unsigned char &value2, const unsigned char &value3) __asm__("FUN_086c1e14");
    void sendResponse4(const CHBPairList &value1, const unsigned char &value2, const unsigned char &value3) __asm__("FUN_086c1d54");
    void sendResponse5(const int &value) __asm__("FUN_086c1cbc");
    void sendResponse6(const unsigned short &value) __asm__("FUN_086c1c24");
    void sendResponse7(const CHBString &value) __asm__("FUN_086c1b84");
    void sendResponse8(const int &value) __asm__("FUN_086c1aec");
    void sendResponse9(const unsigned short &value) __asm__("FUN_086c1a54");
    void sendResponse10(const CHBString &value) __asm__("FUN_086c19b4");
    void sendResponse11(const int &value1, const int &value2, const CHBPairList &value3, const CUnsignedIntList &value4, const CUnsignedIntList &value5) __asm__("FUN_086c18d0");
};

void CSPSwdlDevCtrlStub::sendResponse0(const CHBPairList &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_68 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse1(const CHBPairList &value1, const CHBByteList &value2, const unsigned char &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_84 = value1;
        message->payload().m_100 = value2;
        message->payload().m_116 = value3;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse3(const CUnsignedIntList &value1, const unsigned char &value2, const unsigned char &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_128 = value1;
        message->payload().m_116 = value2;
        message->payload().m_124 = value3;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse4(const CHBPairList &value1, const unsigned char &value2, const unsigned char &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_144 = value1;
        message->payload().m_116 = value2;
        message->payload().m_124 = value3;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_160 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse6(const unsigned short &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_164 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse7(const CHBString &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_168 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_160 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse9(const unsigned short &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_172 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse10(const CHBString &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_176 = value;
        sendResponse(client, message);
    }
}

void CSPSwdlDevCtrlStub::sendResponse11(const int &value1, const int &value2, const CHBPairList &value3, const CUnsignedIntList &value4, const CUnsignedIntList &value5)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPSwdlDevCtrlResponse *message = new CSPSwdlDevCtrlResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_180 = value1;
        message->payload().m_184 = value2;
        message->payload().m_84 = value3;
        message->payload().m_188 = value4;
        message->payload().m_204 = value5;
        sendResponse(client, message);
    }
}
