/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGTimeRequestEventC1ERK10CHBAddressi=0x085556f4 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSGTimeRequestEvent : public CHBServiceEvent {
public:
    CSGTimeRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[26];
};

class CSGTimeProxy : public CHBServiceProxy {
public:
    CSGTimeRequestEvent *createRequest(int kind) __asm__("FUN_09050444");
};

CSGTimeRequestEvent *CSGTimeProxy::createRequest(int kind)
{
    return new CSGTimeRequestEvent(address(), kind);
}
