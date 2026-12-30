/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CHBMOSTControlResponsenwEj=0x0807e738 _ZN22CHBMOSTControlResponseC1ERK10CHBProcessij=0x08088fc0 */
#include "CHBStubBase.h"

struct CHBMOSTControlResponsePayload {
    char m_pad0[8];
    int m_8;
};

class CHBMOSTControlResponse : public CHBStubMessage {
public:
    CHBMOSTControlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBMOSTControlResponsePayload &payload() { return m_payload; }

private:
    CHBMOSTControlResponsePayload m_payload;
};

class CHBMOSTControlStub : public CHBStubBase {
public:
    CHBMOSTControlStub();
    void sendResponse0(const int &value) __asm__("FUN_08c56a90");
    void sendResponse1(const int &value) __asm__("FUN_08c569fc");
    void sendResponse2(const int &value) __asm__("FUN_08c56968");
};

void CHBMOSTControlStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMOSTControlResponse *message = new CHBMOSTControlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CHBMOSTControlStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMOSTControlResponse *message = new CHBMOSTControlResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CHBMOSTControlStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMOSTControlResponse *message = new CHBMOSTControlResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}
