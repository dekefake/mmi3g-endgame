/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBAddressD1Ev=0x0806b194 _ZN16CBtRequestEvent1C1ERK10CHBAddressi=0x0873919c */
#include "CHBServiceEventOps.h"

class CBtRequestEvent1 : public CHBServiceEvent {
public:
    CBtRequestEvent1(const CHBAddress &address, int kind);
private:
    char m_44[56];
};

class CBtServiceProxy1 : public CHBServiceProxy {
public:
    CBtRequestEvent1 *createRequestEvent(int kind) __asm__("FUN_08737c34");
};

CBtRequestEvent1 *CBtServiceProxy1::createRequestEvent(int kind)
{
    return new CBtRequestEvent1(address(), kind);
}
