/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGTmcDataResponsenwEj=0x0807e738 _ZN18CSGTmcDataResponseC1ERK10CHBProcessij=0x080f0be0 */
#include "CHBStubBase.h"

struct CSGTmcDataResponsePayload {
    char m_pad0[40];
    int m_40;
};

class CSGTmcDataResponse : public CHBStubMessage {
public:
    CSGTmcDataResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTmcDataResponsePayload &payload() { return m_payload; }

private:
    CSGTmcDataResponsePayload m_payload;
};

class CSGTmcDataStub : public CHBStubBase {
public:
    CSGTmcDataStub();
    void sendResponse1(const int &value) __asm__("FUN_080ef9e4");
};

void CSGTmcDataStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcDataResponse *message = new CSGTmcDataResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_40 = value;
        sendResponse(client, message);
    }
}
