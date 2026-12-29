/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHAudioManagementResponsenwEj=0x0807e738 _ZN27CSPHAudioManagementResponseC1ERK10CHBProcessij=0x09132898 */
#include "CHBStub.h"

struct CSPHAudioManagementResponsePayload {
    int m_0;
    int m_4;
    int m_8[2];
};

class CSPHAudioManagementResponse : public CHBStubMessage {
public:
    CSPHAudioManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHAudioManagementResponsePayload &payload() { return m_payload; }

private:
    CSPHAudioManagementResponsePayload m_payload;
};

class CSPHAudioManagementStub : public CHBStub {
public:
    void sendFadedInResponse(const int &value) __asm__("FUN_0913167c");
    void sendStartConnectionResponse(const int &value) __asm__("FUN_091317ac");
    void sendPauseConnectionResponse(const int &value) __asm__("FUN_0913183c");
    void sendStopConnectionResponse(const int &value) __asm__("FUN_091318cc");
};

void CSPHAudioManagementStub::sendFadedInResponse(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::sendStartConnectionResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::sendPauseConnectionResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSPHAudioManagementStub::sendStopConnectionResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAudioManagementResponse *message = new CSPHAudioManagementResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
