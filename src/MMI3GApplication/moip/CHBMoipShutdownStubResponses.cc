/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBMoipShutdownResponsenwEj=0x0807e738 _ZN23CHBMoipShutdownResponseC1ERK10CHBProcessij=0x08df2780 */
#include "CHBStubBase.h"

struct CHBMoipShutdownResponsePayload {
    int m_0;
};

class CHBMoipShutdownResponse : public CHBStubMessage {
public:
    CHBMoipShutdownResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBMoipShutdownResponsePayload &payload() { return m_payload; }

private:
    CHBMoipShutdownResponsePayload m_payload;
};

class CHBMoipShutdownStub : public CHBStubBase {
public:
    CHBMoipShutdownStub();
    void sendResponse0(const int &value) __asm__("FUN_08df2368");
    void sendResponse1(const int &value) __asm__("FUN_08df22d8");
    void sendResponse2(const int &value) __asm__("FUN_08df2248");
};

void CHBMoipShutdownStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMoipShutdownResponse *message = new CHBMoipShutdownResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CHBMoipShutdownStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMoipShutdownResponse *message = new CHBMoipShutdownResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CHBMoipShutdownStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBMoipShutdownResponse *message = new CHBMoipShutdownResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}
