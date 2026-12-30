/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHPhonoConvResponsenwEj=0x0807e738 _ZN21CSPHPhonoConvResponseC1ERK10CHBProcessij=0x091990ac */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHPhonoConvResponsePayload {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

class CSPHPhonoConvResponse : public CHBStubMessage {
public:
    CSPHPhonoConvResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHPhonoConvResponsePayload &payload() { return m_payload; }

private:
    CSPHPhonoConvResponsePayload m_payload;
};

class CSPHPhonoConvStub : public CHBStubBase {
public:
    CSPHPhonoConvStub();
    CSPHPhonoConvResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_091982d0");
    void responseKanjiToPinYinResult(const CHBString &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4) __asm__("FUN_09198310");
};

void CSPHPhonoConvStub::responseKanjiToPinYinResult(const CHBString &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHPhonoConvResponse *message = new CSPHPhonoConvResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        message->payload().m_12 = value4;
        sendResponse(client, message);
    }
}

CSPHPhonoConvResponse *CSPHPhonoConvStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHPhonoConvResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
