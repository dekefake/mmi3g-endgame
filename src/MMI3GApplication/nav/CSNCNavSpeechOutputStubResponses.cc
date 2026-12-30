/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN27CSNCNavSpeechOutputResponsenwEj=0x0807e738 _ZN27CSNCNavSpeechOutputResponseC1ERK10CHBProcessij=0x081cf3b0 */
#include "CHBStubBase.h"
#include "CSNCNavSpeechOutputData.h"

class CSNCNavSpeechOutputResponse : public CHBStubMessage {
public:
    CSNCNavSpeechOutputResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavSpeechOutputData &payload() { return m_payload; }

private:
    CSNCNavSpeechOutputData m_payload;
};

class CSNCNavSpeechOutputStub : public CHBStubBase {
public:
    CSNCNavSpeechOutputStub();
    void sendResponse2(const unsigned char &value1, const unsigned char &value2) __asm__("FUN_08e501a8");
    void sendResponse3(const CProxyHandle &value) __asm__("FUN_08e50108");
    void sendResponse4(const CProxyHandle &value) __asm__("FUN_08e50068");
    void sendResponse5(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e4fef0");
    void sendResponse6(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e4ffb8");
};

void CSNCNavSpeechOutputStub::sendResponse2(const unsigned char &value1, const unsigned char &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavSpeechOutputResponse *message = new CSNCNavSpeechOutputResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_152 = value1;
        message->payload().m_72 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavSpeechOutputStub::sendResponse3(const CProxyHandle &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavSpeechOutputResponse *message = new CSNCNavSpeechOutputResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_76 = value;
        sendResponse(client, message);
    }
}

void CSNCNavSpeechOutputStub::sendResponse4(const CProxyHandle &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavSpeechOutputResponse *message = new CSNCNavSpeechOutputResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_76 = value;
        sendResponse(client, message);
    }
}

void CSNCNavSpeechOutputStub::sendResponse5(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavSpeechOutputResponse *message = new CSNCNavSpeechOutputResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_76 = value1;
        message->payload().m_156 = value2;
        message->payload().m_160 = value3;
        message->payload().m_164 = value4;
        sendResponse(client, message);
    }
}

void CSNCNavSpeechOutputStub::sendResponse6(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavSpeechOutputResponse *message = new CSNCNavSpeechOutputResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_76 = value1;
        message->payload().m_154 = value2;
        sendResponse(client, message);
    }
}
