/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHWavePlayerResponsenwEj=0x0807e738 _ZN22CSPHWavePlayerResponseC1ERK10CHBProcessij=0x091c72c0 */
#include "CHBStubBase.h"

struct CSPHWavePlayerResponsePayload {
    char m_pad0[8];
    int m_8;
    int m_12;
};

class CSPHWavePlayerResponse : public CHBStubMessage {
public:
    CSPHWavePlayerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHWavePlayerResponsePayload &payload() { return m_payload; }

private:
    CSPHWavePlayerResponsePayload m_payload;
};

class CSPHWavePlayerStub : public CHBStubBase {
public:
    CSPHWavePlayerStub();
    CSPHWavePlayerResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091c6248");
    void responseAudioTrigger(const int &value) __asm__("FUN_091c6288");
    void responseSetPlayTone(const int &value) __asm__("FUN_091c631c");
};

void CSPHWavePlayerStub::responseAudioTrigger(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHWavePlayerResponse *message = new CSPHWavePlayerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_12 = value;
        sendResponse(client, message);
    }
}

void CSPHWavePlayerStub::responseSetPlayTone(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHWavePlayerResponse *message = new CSPHWavePlayerResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

CSPHWavePlayerResponse *CSPHWavePlayerStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHWavePlayerResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
