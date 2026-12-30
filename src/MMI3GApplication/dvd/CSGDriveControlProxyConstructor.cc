/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSGDriveControlProxyC1EPKcRK10CHBChannel=0x0844a49c _ZTV20CSGDriveControlProxy=0x0951b698 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0844a440");

struct CDriveLoaderInfo {
    CDriveLoaderInfo();

    int m_0[13];
};

struct CAudioDriveInfo {
    CAudioDriveInfo();

    int m_0[12];
};

class CSGDriveControlProxy : public CHBProxyBase {
public:
    CSGDriveControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDriveControlProxy();

private:
    int m_requests[12];
    CDriveLoaderInfo m_148;
    CAudioDriveInfo m_200;
};

CSGDriveControlProxy::CSGDriveControlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 19, attributeInfo(), 0, m_requests)
{
}

CSGDriveControlProxy *createCSGDriveControlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0844a510");

CSGDriveControlProxy *createCSGDriveControlProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDriveControlProxy(key, channel);
}
