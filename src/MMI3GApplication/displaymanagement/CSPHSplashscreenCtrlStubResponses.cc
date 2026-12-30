/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHSplashscreenCtrlResponsenwEj=0x0807e738 _ZN28CSPHSplashscreenCtrlResponseC1ERK10CHBProcessij=0x088d443c */
#include "CHBStubBase.h"

struct CSPHSplashscreenCtrlResponsePayload {
    char m_pad0[4];
};

class CSPHSplashscreenCtrlResponse : public CHBStubMessage {
public:
    CSPHSplashscreenCtrlResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSplashscreenCtrlResponsePayload &payload() { return m_payload; }

private:
    CSPHSplashscreenCtrlResponsePayload m_payload;
};

class CSPHSplashscreenCtrlStub : public CHBStubBase {
public:
    CSPHSplashscreenCtrlStub();
    void sendResponse0() __asm__("FUN_088d3904");
};

void CSPHSplashscreenCtrlStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSplashscreenCtrlResponse *message = new CSPHSplashscreenCtrlResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}
