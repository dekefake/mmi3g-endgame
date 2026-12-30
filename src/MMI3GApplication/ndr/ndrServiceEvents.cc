/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CHBDmsAdministrationRequestEventC1ERK10CHBAddressi=0x0832fd40 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CHBDmsAdministrationRequestEvent : public CHBServiceEvent {
public:
    CHBDmsAdministrationRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[14];
};

class CHBDmsAdministrationProxy : public CHBServiceProxy {
public:
    CHBDmsAdministrationRequestEvent *createRequest(int kind) __asm__("FUN_08f5a3d4");
};

CHBDmsAdministrationRequestEvent *CHBDmsAdministrationProxy::createRequest(int kind)
{
    return new CHBDmsAdministrationRequestEvent(address(), kind);
}
