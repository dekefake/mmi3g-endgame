/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHSplashscreenCtrlRequestEventC1ERK10CHBAddressi=0x088d46b8 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSPHSplashscreenCtrlRequestEvent : public CHBServiceEvent {
public:
    CSPHSplashscreenCtrlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[4];
};

class CSPHSplashscreenCtrlProxy : public CHBServiceProxy {
public:
    CSPHSplashscreenCtrlRequestEvent *createRequest(int kind) __asm__("FUN_088d3d28");
};

CSPHSplashscreenCtrlRequestEvent *CSPHSplashscreenCtrlProxy::createRequest(int kind)
{
    return new CSPHSplashscreenCtrlRequestEvent(address(), kind);
}
