/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHddMgrResponsenwEj=0x0807e738 _ZN15CHddMgrResponseC1ERK10CHBProcessij=0x0852d4c0 */
#include "CHBStub.h"

struct CHddMgrResponsePayload {
    int m_0[87];
    int m_348;
    int m_352[69];
};

class CHddMgrResponse : public CHBStubMessage {
public:
    CHddMgrResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHddMgrResponsePayload &payload() { return m_payload; }

private:
    CHddMgrResponsePayload m_payload;
};

class CHddMgrStub : public CHBStub {
public:
    void sendResponse14(const int &value) __asm__("FUN_0853b040");
    void sendResponse13(const int &value) __asm__("FUN_0853b0d8");
};

void CHddMgrStub::sendResponse14(const int &value)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_348 = value;
        sendResponse(client, message);
    }
}

void CHddMgrStub::sendResponse13(const int &value)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHddMgrResponse *message = new CHddMgrResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_348 = value;
        sendResponse(client, message);
    }
}
