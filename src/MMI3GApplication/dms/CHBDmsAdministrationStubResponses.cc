/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CHBDmsAdministrationResponsenwEj=0x0807e738 _ZN28CHBDmsAdministrationResponseC1ERK10CHBProcessij=0x0832f7d8 */
#include "CHBStub.h"

struct CHBDmsAdministrationResponsePayload {
    int m_0;
    int m_4;
    int m_8[4];
};

class CHBDmsAdministrationResponse : public CHBStubMessage {
public:
    CHBDmsAdministrationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBDmsAdministrationResponsePayload &payload() { return m_payload; }

private:
    CHBDmsAdministrationResponsePayload m_payload;
};

class CHBDmsAdministrationStub : public CHBStub {
public:
    void sendResponse2(const int &value) __asm__("FUN_0832f0a8");
    void sendResponse1(const int &value) __asm__("FUN_0832f138");
    void sendResponse0(const int &value) __asm__("FUN_0832f1c8");
};

void CHBDmsAdministrationStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CHBDmsAdministrationStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBDmsAdministrationResponse *message = new CHBDmsAdministrationResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
