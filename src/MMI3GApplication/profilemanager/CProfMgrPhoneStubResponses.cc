/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CProfMgrPhoneResponsenwEj=0x0807e738 _ZN21CProfMgrPhoneResponseC1ERK10CHBProcessij=0x091ce14c */
#include "CHBStub.h"

struct CProfMgrPhoneResponsePayload {
    int m_0;
    int m_4;
    int m_8[10];
};

class CProfMgrPhoneResponse : public CHBStubMessage {
public:
    CProfMgrPhoneResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CProfMgrPhoneResponsePayload &payload() { return m_payload; }

private:
    CProfMgrPhoneResponsePayload m_payload;
};

class CProfMgrPhoneStub : public CHBStub {
public:
    void sendResponse2(const int &value) __asm__("FUN_091ccef4");
    void sendResponse1(const int &value) __asm__("FUN_091ccf84");
    void sendResponse3(const int &value) __asm__("FUN_091cd014");
};

void CProfMgrPhoneStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CProfMgrPhoneStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CProfMgrPhoneResponse *message = new CProfMgrPhoneResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
