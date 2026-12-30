/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSGTelephonyDeviceDialUpProxyC1EPKcRK10CHBChannel=0x08fdd48c _ZTV29CSGTelephonyDeviceDialUpProxy=0x0996ff2c _ZN11SDialUpModeC1Ev=0x08f7baec _ZN16CGPRSContextListC1Ev=0x0849e810 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fdd33c");

struct SDialUpMode {
    SDialUpMode();

    int m_0[2];
};

struct CGPRSContextList {
    CGPRSContextList();

    int m_0[9];
};

class CSGTelephonyDeviceDialUpProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceDialUpProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDeviceDialUpProxy();

private:
    SDialUpMode m_100;
    int m_versions[1];
    int m_requests[3];
    CGPRSContextList m_124;
};

CSGTelephonyDeviceDialUpProxy::CSGTelephonyDeviceDialUpProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 10, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDeviceDialUpProxy *createCSGTelephonyDeviceDialUpProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fdd4f4");

CSGTelephonyDeviceDialUpProxy *createCSGTelephonyDeviceDialUpProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTelephonyDeviceDialUpProxy(key, channel);
}
