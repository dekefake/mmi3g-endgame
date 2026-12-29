/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN39CSPHDisplayMgmtInternalCtrlRequestEventC1ERK10CHBAddressi=0x088d34b0 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSPHDisplayMgmtInternalCtrlRequestEvent : public CHBServiceEvent {
public:
    CSPHDisplayMgmtInternalCtrlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[5];
};

class CSPHDisplayMgmtInternalCtrlProxy : public CHBServiceProxy {
public:
    CSPHDisplayMgmtInternalCtrlRequestEvent *createRequest(int kind) __asm__("FUN_088d2b7c");
};

CSPHDisplayMgmtInternalCtrlRequestEvent *CSPHDisplayMgmtInternalCtrlProxy::createRequest(int kind)
{
    return new CSPHDisplayMgmtInternalCtrlRequestEvent(address(), kind);
}
