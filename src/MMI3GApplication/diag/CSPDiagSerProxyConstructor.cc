/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSPDiagSerProxyC1EPKcRK10CHBChannel=0x085f37e0 _ZTV15CSPDiagSerProxy=0x0959a2f8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_085f3788");

class CSPDiagSerProxy : public CHBProxyBase {
public:
    CSPDiagSerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagSerProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
};

CSPDiagSerProxy::CSPDiagSerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, m_requests)
{
}

CSPDiagSerProxy *createCSPDiagSerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_085f3830");

CSPDiagSerProxy *createCSPDiagSerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPDiagSerProxy(key, channel);
}
