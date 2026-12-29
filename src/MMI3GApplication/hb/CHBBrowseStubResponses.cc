/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBBrowseResponsenwEj=0x0807e738 _ZN17CHBBrowseResponseC1ERK10CHBProcessij=0x0872d504 */
#include "CHBStub.h"

struct CHBBrowseResponsePayload {
    int m_0[51];
    int m_204;
    int m_208[9];
    int m_244;
    int m_248;
    int m_252[22];
};

class CHBBrowseResponse : public CHBStubMessage {
public:
    CHBBrowseResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBBrowseResponsePayload &payload() { return m_payload; }

private:
    CHBBrowseResponsePayload m_payload;
};

class CHBBrowseStub : public CHBStub {
public:
    void sendResponse16() __asm__("FUN_0872a09c");
    void sendResponse15() __asm__("FUN_0872a124");
    void sendResponse5(const int &value) __asm__("FUN_0872a5dc");
    void sendResponse7(const int &value) __asm__("FUN_0872a674");
    void sendResponse6(const int &value) __asm__("FUN_0872a864");
};

void CHBBrowseStub::sendResponse16()
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBBrowseResponse *message = new CHBBrowseResponse(receiver, CHBStubMessage::Response, 0x80000010);
        sendResponse(client, message);
    }
}

void CHBBrowseStub::sendResponse15()
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBBrowseResponse *message = new CHBBrowseResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        sendResponse(client, message);
    }
}

void CHBBrowseStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBBrowseResponse *message = new CHBBrowseResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_248 = value;
        sendResponse(client, message);
    }
}

void CHBBrowseStub::sendResponse7(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBBrowseResponse *message = new CHBBrowseResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_244 = value;
        sendResponse(client, message);
    }
}

void CHBBrowseStub::sendResponse6(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBBrowseResponse *message = new CHBBrowseResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_204 = value;
        sendResponse(client, message);
    }
}
