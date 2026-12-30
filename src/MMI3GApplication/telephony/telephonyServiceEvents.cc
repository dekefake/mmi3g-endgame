/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN35CSGTelephonyDevicePhoneRequestEventC1ERK10CHBAddressi=0x084daad0 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSGTelephonyDevicePhoneRequestEvent : public CHBServiceEvent {
public:
    CSGTelephonyDevicePhoneRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[30];
};

class CSGTelephonyDevicePhoneProxy : public CHBServiceProxy {
public:
    CSGTelephonyDevicePhoneRequestEvent *createRequest(int kind) __asm__("FUN_084d79dc");
};

CSGTelephonyDevicePhoneRequestEvent *CSGTelephonyDevicePhoneProxy::createRequest(int kind)
{
    return new CSGTelephonyDevicePhoneRequestEvent(address(), kind);
}
