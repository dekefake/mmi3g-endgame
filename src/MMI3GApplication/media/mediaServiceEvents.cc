/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSGDisplayManagementRequestEventC1ERK10CHBAddressi=0x085f6a0c _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSGDisplayManagementRequestEvent : public CHBServiceEvent {
public:
    CSGDisplayManagementRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[22];
};

class CSGDisplayManagementProxy : public CHBServiceProxy {
public:
    CSGDisplayManagementRequestEvent *createRequest(int kind) __asm__("FUN_085f54d0");
};

CSGDisplayManagementRequestEvent *CSGDisplayManagementProxy::createRequest(int kind)
{
    return new CSGDisplayManagementRequestEvent(address(), kind);
}
