/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHSoundResponsenwEj=0x0807e738 _ZN17CSPHSoundResponseC1ERK10CHBProcessij=0x091af1a0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSoundResponsePayload {
    char m_pad0[216];
    int m_216;
    CSoundVolumeLimit m_220;
    int m_224;
    int m_228;
    unsigned short m_232;
    int m_236;
};

class CSPHSoundResponse : public CHBStubMessage {
public:
    CSPHSoundResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSoundResponsePayload &payload() { return m_payload; }

private:
    CSPHSoundResponsePayload m_payload;
};

class CSPHSoundStub : public CHBStubBase {
public:
    CSPHSoundStub();
    CSPHSoundResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091ab500");
    void responseMenuVolumeRange(const int &value1, const CSoundVolumeLimit &value2) __asm__("FUN_091ab89c");
    void responseInputGainOffsetRange(const int &value1, const CSoundVolumeLimit &value2) __asm__("FUN_091ab7e8");
    void responseUpdateCreateExportFile(const unsigned short &value1, const int &value2) __asm__("FUN_091ab5e8");
    void responseUpdateImportFile(const unsigned short &value1, const int &value2) __asm__("FUN_091ab540");
    void responseSurroundOnOff(const int &value1, const int &value2) __asm__("FUN_091ab744");
    void responseMenuVolEntRange(const int &value1, const CSoundVolumeLimit &value2) __asm__("FUN_091ab690");
};

void CSPHSoundStub::responseMenuVolumeRange(const int &value1, const CSoundVolumeLimit &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_216 = value1;
        message->payload().m_220 = value2;
        sendResponse(client, message);
    }
}

void CSPHSoundStub::responseInputGainOffsetRange(const int &value1, const CSoundVolumeLimit &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_216 = value1;
        message->payload().m_220 = value2;
        sendResponse(client, message);
    }
}

void CSPHSoundStub::responseUpdateCreateExportFile(const unsigned short &value1, const int &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_232 = value1;
        message->payload().m_236 = value2;
        sendResponse(client, message);
    }
}

void CSPHSoundStub::responseUpdateImportFile(const unsigned short &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_232 = value1;
        message->payload().m_236 = value2;
        sendResponse(client, message);
    }
}

void CSPHSoundStub::responseSurroundOnOff(const int &value1, const int &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_216 = value1;
        message->payload().m_224 = value2;
        sendResponse(client, message);
    }
}

void CSPHSoundStub::responseMenuVolEntRange(const int &value1, const CSoundVolumeLimit &value2)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSoundResponse *message = new CSPHSoundResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_228 = value1;
        message->payload().m_220 = value2;
        sendResponse(client, message);
    }
}

CSPHSoundResponse *CSPHSoundStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHSoundResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
