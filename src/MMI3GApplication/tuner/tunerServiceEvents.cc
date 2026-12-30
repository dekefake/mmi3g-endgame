/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGTVHI01RequestEventC1ERK10CHBAddressi=0x0847a4d8 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSGTVHI01RequestEvent : public CHBServiceEvent {
public:
    CSGTVHI01RequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[27];
};

class CSGTVHI01Proxy : public CHBServiceProxy {
public:
    CSGTVHI01RequestEvent *createRequest(int kind) __asm__("FUN_08478014");
};

CSGTVHI01RequestEvent *CSGTVHI01Proxy::createRequest(int kind)
{
    return new CSGTVHI01RequestEvent(address(), kind);
}
