/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSmsFolderResponsenwEj=0x0807e738 _ZN18CSmsFolderResponseC1ERK10CHBProcessij=0x0895e67c */
#include "CHBStub.h"

struct CSmsFolderResponsePayload {
    int m_0;
    int m_4;
    int m_8[15];
};

class CSmsFolderResponse : public CHBStubMessage {
public:
    CSmsFolderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSmsFolderResponsePayload &payload() { return m_payload; }

private:
    CSmsFolderResponsePayload m_payload;
};

class CSmsFolderStub : public CHBStub {
public:
    void sendResponse2(const int &value) __asm__("FUN_08969074");
    void sendResponse1(const int &value) __asm__("FUN_08969104");
};

void CSmsFolderStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSmsFolderStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
