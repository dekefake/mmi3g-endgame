/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHTTSResponsenwEj=0x0807e738 _ZN15CSPHTTSResponseC1ERK10CHBProcessij=0x08738a40 */
#include "CHBStub.h"

struct CSPHTTSResponseValues {
    int m_0[5];
    int m_20;
    int m_24;
};

struct CSPHTTSResponsePayload {
    int m_0[16];
    CSPHTTSResponseValues m_values;
};

class CSPHTTSResponse : public CHBStubMessage {
public:
    CSPHTTSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTTSResponsePayload &payload() { return m_payload; }
    CSPHTTSResponseValues &values() { return m_payload.m_values; }

private:
    CSPHTTSResponsePayload m_payload;
};

class CSPHTTSStub : public CHBStub {
public:
    void sendSetPitchResponse(const int &value) __asm__("FUN_091bc0d0");
    void sendSetSpeedResponse(const int &value) __asm__("FUN_091bc168");
    void sendSetVolumeResponse(const int &value) __asm__("FUN_091bc200");
    void sendSetVoiceResponse(const int &value) __asm__("FUN_091bc298");
    void sendSetLanguageResponse(const int &value) __asm__("FUN_091bc330");
    void sendSetRoleResponse(const int &value) __asm__("FUN_091bc470");
};

void CSPHTTSStub::sendSetPitchResponse(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::sendSetSpeedResponse(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::sendSetVolumeResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::sendSetVoiceResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::sendSetLanguageResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHTTSStub::sendSetRoleResponse(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTTSResponse *message = new CSPHTTSResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}
