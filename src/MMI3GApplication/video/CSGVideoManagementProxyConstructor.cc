/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGVideoManagementProxyC1EPKcRK10CHBChannel=0x0847e44c _ZTV23CSGVideoManagementProxy=0x0951e3e0 _ZN15CVideoListStateC1Ev=0x084298c4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0847e314");

struct CVideoListState {
    CVideoListState();

    int m_0[4];
};

class CSGVideoManagementProxy : public CHBProxyBase {
public:
    CSGVideoManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVideoManagementProxy();

private:
    int m_100[1];
    CVideoListState m_104;
    int m_versions[2];
    int m_requests[17];
};

CSGVideoManagementProxy::CSGVideoManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 31, attributeInfo(), m_versions, m_requests)
{
}

CSGVideoManagementProxy *createCSGVideoManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0847e4ac");

CSGVideoManagementProxy *createCSGVideoManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSGVideoManagementProxy(key, channel);
}
