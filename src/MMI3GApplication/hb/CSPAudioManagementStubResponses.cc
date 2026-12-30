/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPAudioManagementResponsenwEj=0x0807e738 _ZN26CSPAudioManagementResponseC1ERK10CHBProcessij=0x08397474 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPAudioManagementResponsePayload {
    char m_pad0[228];
    int m_228;
    int m_232;
    CSoundLevel m_236;
    CSoundLevel m_240;
    CSoundLevel m_244;
    CSoundLevel m_248;
};

class CSPAudioManagementResponse : public CHBStubMessage {
public:
    CSPAudioManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPAudioManagementResponsePayload &payload() { return m_payload; }

private:
    CSPAudioManagementResponsePayload m_payload;
};

class CSPAudioManagementStub : public CHBStubBase {
public:
    CSPAudioManagementStub();
    void sendResponse1(const int &value1, const int &value2, const CSoundLevel &value3) __asm__("FUN_08393e10");
    void sendResponse2(const int &value1, const int &value2, const CSoundLevel &value3) __asm__("FUN_08393c90");
    void sendResponse3(const int &value1, const int &value2, const CSoundLevel &value3) __asm__("FUN_08393bd0");
    void sendResponse4(const int &value1, const int &value2, const CSoundLevel &value3) __asm__("FUN_08393b10");
    void sendResponse5(const int &value1, const int &value2, const CSoundLevel &value3) __asm__("FUN_08393d50");
};

void CSPAudioManagementStub::sendResponse1(const int &value1, const int &value2, const CSoundLevel &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAudioManagementResponse *message = new CSPAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_228 = value1;
        message->payload().m_232 = value2;
        message->payload().m_236 = value3;
        sendResponse(client, message);
    }
}

void CSPAudioManagementStub::sendResponse2(const int &value1, const int &value2, const CSoundLevel &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAudioManagementResponse *message = new CSPAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_228 = value1;
        message->payload().m_232 = value2;
        message->payload().m_240 = value3;
        sendResponse(client, message);
    }
}

void CSPAudioManagementStub::sendResponse3(const int &value1, const int &value2, const CSoundLevel &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAudioManagementResponse *message = new CSPAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_228 = value1;
        message->payload().m_232 = value2;
        message->payload().m_244 = value3;
        sendResponse(client, message);
    }
}

void CSPAudioManagementStub::sendResponse4(const int &value1, const int &value2, const CSoundLevel &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAudioManagementResponse *message = new CSPAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_228 = value1;
        message->payload().m_232 = value2;
        message->payload().m_248 = value3;
        sendResponse(client, message);
    }
}

void CSPAudioManagementStub::sendResponse5(const int &value1, const int &value2, const CSoundLevel &value3)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAudioManagementResponse *message = new CSPAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_228 = value1;
        message->payload().m_232 = value2;
        message->payload().m_236 = value3;
        sendResponse(client, message);
    }
}
