/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGTmcWndCmdResponsenwEj=0x0807e738 _ZN20CSGTmcWndCmdResponseC1ERK10CHBProcessij=0x080ee6a8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTmcWndCmdResponsePayload {
    char m_pad0[48];
    CTmcEventRange m_48;
    CTmcMessageDetails m_84;
};

class CSGTmcWndCmdResponse : public CHBStubMessage {
public:
    CSGTmcWndCmdResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTmcWndCmdResponsePayload &payload() { return m_payload; }

private:
    CSGTmcWndCmdResponsePayload m_payload;
};

class CSGTmcWndCmdStub : public CHBStubBase {
public:
    CSGTmcWndCmdStub();
    void sendResponse0(const CTmcEventRange &value) __asm__("FUN_080ed95c");
    void sendResponse1(const CTmcMessageDetails &value) __asm__("FUN_080edfc0");
};

void CSGTmcWndCmdStub::sendResponse0(const CTmcEventRange &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcWndCmdResponse *message = new CSGTmcWndCmdResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_48 = value;
        sendResponse(client, message);
    }
}

void CSGTmcWndCmdStub::sendResponse1(const CTmcMessageDetails &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcWndCmdResponse *message = new CSGTmcWndCmdResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_84 = value;
        sendResponse(client, message);
    }
}
