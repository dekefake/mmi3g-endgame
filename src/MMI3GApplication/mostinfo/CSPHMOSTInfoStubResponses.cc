/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHMOSTInfoResponsenwEj=0x0807e738 _ZN20CSPHMOSTInfoResponseC1ERK10CHBProcessij=0x09195c30 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHMOSTInfoResponsePayload {
    char m_pad0[12];
    int m_12;
    unsigned short m_16;
    unsigned char m_18;
    int m_20;
    CHBByteList m_24;
    CFunctionList m_40;
    unsigned short m_56;
};

class CSPHMOSTInfoResponse : public CHBStubMessage {
public:
    CSPHMOSTInfoResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHMOSTInfoResponsePayload &payload() { return m_payload; }

private:
    CSPHMOSTInfoResponsePayload m_payload;
};

class CSPHMOSTInfoStub : public CHBStubBase {
public:
    CSPHMOSTInfoStub();
    CSPHMOSTInfoResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09194818");
    void responseDeviceInfo(const int &value1, const unsigned short &value2, const unsigned char &value3, const int &value4, const CHBByteList &value5) __asm__("FUN_091949d0");
    void responseFBlockList(const int &value1, const unsigned short &value2, const CFunctionList &value3) __asm__("FUN_09194918");
    void responseGroupAddress(const int &value1, const unsigned char &value2, const unsigned short &value3, const unsigned short &value4) __asm__("FUN_09194858");
};

void CSPHMOSTInfoStub::responseDeviceInfo(const int &value1, const unsigned short &value2, const unsigned char &value3, const int &value4, const CHBByteList &value5)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMOSTInfoResponse *message = new CSPHMOSTInfoResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        message->payload().m_18 = value3;
        message->payload().m_20 = value4;
        message->payload().m_24 = value5;
        sendResponse(client, message);
    }
}

void CSPHMOSTInfoStub::responseFBlockList(const int &value1, const unsigned short &value2, const CFunctionList &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMOSTInfoResponse *message = new CSPHMOSTInfoResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        message->payload().m_40 = value3;
        sendResponse(client, message);
    }
}

void CSPHMOSTInfoStub::responseGroupAddress(const int &value1, const unsigned char &value2, const unsigned short &value3, const unsigned short &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMOSTInfoResponse *message = new CSPHMOSTInfoResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_12 = value1;
        message->payload().m_18 = value2;
        message->payload().m_16 = value3;
        message->payload().m_56 = value4;
        sendResponse(client, message);
    }
}

CSPHMOSTInfoResponse *CSPHMOSTInfoStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHMOSTInfoResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
