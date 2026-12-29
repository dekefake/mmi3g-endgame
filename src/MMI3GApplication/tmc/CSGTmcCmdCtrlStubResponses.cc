/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGTmcCmdCtrlResponsenwEj=0x0807e738 _ZN21CSGTmcCmdCtrlResponseC1ERK10CHBProcessij=0x080f3748 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTmcCmdCtrlResponsePayload {
    char m_pad0[56];
    CTmcEventRange m_56;
};

class CSGTmcCmdCtrlResponse : public CHBStubMessage {
public:
    CSGTmcCmdCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTmcCmdCtrlResponsePayload &payload() { return m_payload; }

private:
    CSGTmcCmdCtrlResponsePayload m_payload;
};

class CSGTmcCmdCtrlStub : public CHBStubBase {
public:
    CSGTmcCmdCtrlStub();
    void sendResponse0(const CTmcEventRange &value) __asm__("FUN_080f1fd4");
};

void CSGTmcCmdCtrlStub::sendResponse0(const CTmcEventRange &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcCmdCtrlResponse *message = new CSGTmcCmdCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_56 = value;
        sendResponse(client, message);
    }
}
