/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSNCPowerOnOffResponsenwEj=0x0807e738 _ZN22CSNCPowerOnOffResponseC1ERK10CHBProcessij=0x08e4df08 */
#include "CHBStubBase.h"

struct CSNCPowerOnOffResponsePayload {
    char m_pad0[8];
};

class CSNCPowerOnOffResponse : public CHBStubMessage {
public:
    CSNCPowerOnOffResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCPowerOnOffResponsePayload &payload() { return m_payload; }

private:
    CSNCPowerOnOffResponsePayload m_payload;
};

class CSNCPowerOnOffStub : public CHBStubBase {
public:
    CSNCPowerOnOffStub();
    void sendResponse0() __asm__("FUN_08e4d0e8");
};

void CSNCPowerOnOffStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCPowerOnOffResponse *message = new CSNCPowerOnOffResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}
