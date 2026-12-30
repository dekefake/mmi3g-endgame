/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPDiagDVDTestProxyC1EPKcRK10CHBChannel=0x09080444 _ZTV19CSPDiagDVDTestProxy=0x0998e69c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_090803ec");

class CSPDiagDVDTestProxy : public CHBProxyBase {
public:
    CSPDiagDVDTestProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagDVDTestProxy();

private:
    int m_100[7];
    int m_versions[8];
    int m_requests[2];
};

CSPDiagDVDTestProxy::CSPDiagDVDTestProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 12, attributeInfo(), m_versions, m_requests)
{
}

CSPDiagDVDTestProxy *createCSPDiagDVDTestProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0908049c");

CSPDiagDVDTestProxy *createCSPDiagDVDTestProxy(const char *key, const CHBChannel &channel)
{
    return new CSPDiagDVDTestProxy(key, channel);
}
