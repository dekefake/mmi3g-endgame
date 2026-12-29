/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTextToSpeechDeviceResponsenwEj=0x0807e738 _ZN29CSGTextToSpeechDeviceResponseC1ERK10CHBProcessij=0x0848eba0 */
#include "CHBStub.h"

struct CSGTextToSpeechDeviceResponsePayload {
    int m_0[2];
    int m_8;
    int m_12;
    int m_16;
    int m_20[2];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CSGTextToSpeechDeviceResponse : public CHBStubMessage {
public:
    CSGTextToSpeechDeviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTextToSpeechDeviceResponsePayload &payload() { return m_payload; }

private:
    CSGTextToSpeechDeviceResponsePayload m_payload;
};

class CSGTextToSpeechDeviceStub : public CHBStub {
public:
    void sendResponse9(const int &value) __asm__("FUN_0848de88");
    void sendResponse8(const int &value) __asm__("FUN_0848df1c");
    void sendResponse1(const int &a, const int &b) __asm__("FUN_0848dfb0");
    void sendResponse7(const int &value) __asm__("FUN_0848e050");
    void sendResponse6(const int &value) __asm__("FUN_0848e0e4");
    void sendResponse5(const int &value) __asm__("FUN_0848e178");
    void sendResponse4(const int &value) __asm__("FUN_0848e2b8");
    void sendResponse3(const int &value) __asm__("FUN_0848e34c");
    void sendResponse2(const int &value) __asm__("FUN_0848e3e0");
};

void CSGTextToSpeechDeviceStub::sendResponse9(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_52 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse8(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_48 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse1(const int &a, const int &b)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_40 = a;
        message->payload().m_44 = b;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_28 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_16 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSGTextToSpeechDeviceStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTextToSpeechDeviceResponse *message = new CSGTextToSpeechDeviceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}
