/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHSSSResponsenwEj=0x0807e738 _ZN15CSPHSSSResponseC1ERK10CHBProcessij=0x091b0d0c */
#include "CHBStub.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSSSResponsePayload {
    char m_pad0[20];
    CHBString m_20;
    int m_24;
};

class CSPHSSSResponse : public CHBStubMessage {
public:
    CSPHSSSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSSSResponsePayload &payload() { return m_payload; }

private:
    CSPHSSSResponsePayload m_payload;
};

class CSPHSSSStub : public CHBStub {
public:
    void responseGcfCommand(const CHBString &value) __asm__("FUN_091afcb4");
    void responseSetLanguage(const int &value) __asm__("FUN_091afc20");
};

void CSPHSSSStub::responseGcfCommand(const CHBString &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSSSResponse *message = new CSPHSSSResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHSSSStub::responseSetLanguage(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSSSResponse *message = new CSPHSSSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_24 = value;
        sendResponse(client, message);
    }
}
