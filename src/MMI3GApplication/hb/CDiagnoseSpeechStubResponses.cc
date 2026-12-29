/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CDiagnoseSpeechResponsenwEj=0x0807e738 _ZN23CDiagnoseSpeechResponseC1ERK10CHBProcessij=0x09085da8 */
#include "CHBStub.h"

struct CDiagnoseSpeechResponseValues {
    int m_0[5];
    int m_20;
    int m_24[3];
};

struct CDiagnoseSpeechResponsePayload {
    int m_0[16];
    CDiagnoseSpeechResponseValues m_values;
};

class CDiagnoseSpeechResponse : public CHBStubMessage {
public:
    CDiagnoseSpeechResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDiagnoseSpeechResponsePayload &payload() { return m_payload; }
    CDiagnoseSpeechResponseValues &values() { return m_payload.m_values; }

private:
    CDiagnoseSpeechResponsePayload m_payload;
};

class CDiagnoseSpeechStub : public CHBStub {
public:
    void sendResponse5(const int &value) __asm__("FUN_09083d8c");
    void sendResponse4(const int &value) __asm__("FUN_09083e24");
    void sendResponse2(const int &value) __asm__("FUN_09083f78");
    void sendResponse1(const int &value) __asm__("FUN_09084010");
    void sendResponse0() __asm__("FUN_090840a8");
};

void CDiagnoseSpeechStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechResponse *message = new CDiagnoseSpeechResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}
