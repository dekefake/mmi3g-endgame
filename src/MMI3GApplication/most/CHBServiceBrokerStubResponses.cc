/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CHBServiceBrokerResponsenwEj=0x0807e738 _ZN24CHBServiceBrokerResponseC1ERK10CHBProcessij=0x08062018 */
#include "CHBStubBase.h"

struct CHBServiceBrokerResponsePayload {
    char m_pad0[440];
};

class CHBServiceBrokerResponse : public CHBStubMessage {
public:
    CHBServiceBrokerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBServiceBrokerResponsePayload &payload() { return m_payload; }

private:
    CHBServiceBrokerResponsePayload m_payload;
};

class CHBServiceBrokerStub : public CHBStubBase {
public:
    CHBServiceBrokerStub();
    void sendResponse2() __asm__("FUN_08060e9c");
    void sendResponse3() __asm__("FUN_08060e14");
};

void CHBServiceBrokerStub::sendResponse2()
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBServiceBrokerResponse *message = new CHBServiceBrokerResponse(receiver, CHBStubMessage::Response, 0x80000002);
        sendResponse(client, message);
    }
}

void CHBServiceBrokerStub::sendResponse3()
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBServiceBrokerResponse *message = new CHBServiceBrokerResponse(receiver, CHBStubMessage::Response, 0x80000003);
        sendResponse(client, message);
    }
}
