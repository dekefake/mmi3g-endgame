/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CHddMgrDebugIntProxyC1EPKcRK10CHBChannel=0x08538284 _ZTV20CHddMgrDebugIntProxy=0x09553300 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0853822c");

class CHddMgrDebugIntProxy : public CHBProxyBase {
public:
    CHddMgrDebugIntProxy(const char *key, const CHBChannel &channel);
    virtual ~CHddMgrDebugIntProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[12];
};

CHddMgrDebugIntProxy::CHddMgrDebugIntProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CHddMgrDebugIntProxy *createCHddMgrDebugIntProxy(const char *key, const CHBChannel &channel) __asm__("FUN_085382d4");

CHddMgrDebugIntProxy *createCHddMgrDebugIntProxy(const char *key, const CHBChannel &channel)
{
    return new CHddMgrDebugIntProxy(key, channel);
}
