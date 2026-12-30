/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSGPersistencyProxyC1EPKcRK10CHBChannel=0x085298ac _ZTV19CSGPersistencyProxy=0x0954f580 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08529850");

class CSGPersistencyProxy : public CHBProxyBase {
public:
    CSGPersistencyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGPersistencyProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[3];
    CHBString m_120;
    int m_124[2];
};

CSGPersistencyProxy::CSGPersistencyProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), m_versions, m_requests)
{
}

CSGPersistencyProxy *createCSGPersistencyProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08529908");

CSGPersistencyProxy *createCSGPersistencyProxy(const char *key, const CHBChannel &channel)
{
    return new CSGPersistencyProxy(key, channel);
}
