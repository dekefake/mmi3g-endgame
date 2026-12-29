/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPVCardResponsenwEj=0x0807e738 _ZN16CSPVCardResponseC1ERK10CHBProcessij=0x091c8bd4 */
#include "CHBStub.h"

struct CSPVCardResponsePayload {
    int m_0;
    int m_4;
};

class CSPVCardResponse : public CHBStubMessage {
public:
    CSPVCardResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPVCardResponsePayload &payload() { return m_payload; }

private:
    CSPVCardResponsePayload m_payload;
};

class CSPVCardStub : public CHBStub {
public:
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_091c7ef4");
    void sendResponse1(const int &value) __asm__("FUN_091c7e64");
};

void CSPVCardStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPVCardResponse *message = new CSPVCardResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CSPVCardStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPVCardResponse *message = new CSPVCardResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
