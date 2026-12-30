/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSGMostSubsystemProxyC1EPKcRK10CHBChannel=0x08dd3cc8 _ZTV21CSGMostSubsystemProxy=0x098523ac _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dd3c80");

class CSGMostSubsystemProxy : public CHBProxyBase {
public:
    CSGMostSubsystemProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMostSubsystemProxy();

private:
    int m_100[1];
    int m_versions[1];
};

CSGMostSubsystemProxy::CSGMostSubsystemProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 1, attributeInfo(), m_versions, 0)
{
}

CSGMostSubsystemProxy *createCSGMostSubsystemProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08dd3d18");

CSGMostSubsystemProxy *createCSGMostSubsystemProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMostSubsystemProxy(key, channel);
}
