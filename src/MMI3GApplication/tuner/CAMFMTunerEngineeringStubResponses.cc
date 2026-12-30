/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CAMFMTunerEngineeringResponsenwEj=0x0807e738 _ZN29CAMFMTunerEngineeringResponseC1ERK10CHBProcessij=0x084451b0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CAMFMTunerEngineeringResponsePayload {
    char m_pad0[36];
    unsigned char m_36;
    int m_40;
    unsigned char m_44;
    unsigned char m_45;
    unsigned char m_46;
    char m_pad47[5];
    int m_52;
    char m_pad56[8];
    unsigned char m_64;
    CAMFMTunerSwitches m_65;
    int m_76;
    CSPHPersistenceData m_80;
    CHBByteBuffer m_96;
};

class CAMFMTunerEngineeringResponse : public CHBStubMessage {
public:
    CAMFMTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CAMFMTunerEngineeringResponsePayload &payload() { return m_payload; }

private:
    CAMFMTunerEngineeringResponsePayload m_payload;
};

class CAMFMTunerEngineeringStub : public CHBStubBase {
public:
    CAMFMTunerEngineeringStub();
    void sendResponse0(const unsigned char &value) __asm__("FUN_08444a7c");
    void sendResponse1(const int &value) __asm__("FUN_084449e4");
    void sendResponse2(const unsigned char &value1, const unsigned char &value2) __asm__("FUN_08444940");
    void sendResponse3(const unsigned char &value1, const unsigned char &value2) __asm__("FUN_0844489c");
    void sendResponse5(const int &value) __asm__("FUN_0844475c");
    void sendResponse7(const unsigned char &value) __asm__("FUN_0844461c");
    void sendResponse8(const CAMFMTunerSwitches &value) __asm__("FUN_08444580");
    void sendResponse9(const int &value) __asm__("FUN_084444e8");
    void sendResponse10(const CSPHPersistenceData &value) __asm__("FUN_08444448");
    void sendResponse11(const CHBByteBuffer &value) __asm__("FUN_084443a8");
};

void CAMFMTunerEngineeringStub::sendResponse0(const unsigned char &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_40 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse2(const unsigned char &value1, const unsigned char &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_44 = value1;
        message->payload().m_45 = value2;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse3(const unsigned char &value1, const unsigned char &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_44 = value1;
        message->payload().m_46 = value2;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_52 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse7(const unsigned char &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_64 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse8(const CAMFMTunerSwitches &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_65 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_76 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse10(const CSPHPersistenceData &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_80 = value;
        sendResponse(client, message);
    }
}

void CAMFMTunerEngineeringStub::sendResponse11(const CHBByteBuffer &value)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CAMFMTunerEngineeringResponse *message = new CAMFMTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_96 = value;
        sendResponse(client, message);
    }
}
