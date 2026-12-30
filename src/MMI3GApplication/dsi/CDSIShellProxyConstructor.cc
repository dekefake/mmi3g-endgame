/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CDSIShellProxyC1EPKcRK10CHBChannel=0x08705b40 _ZTV14CDSIShellProxy=0x095d73fc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08705ae8");

class CDSIShellProxy : public CHBProxyBase {
public:
    CDSIShellProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIShellProxy();

private:
    int m_requests[6];
};

CDSIShellProxy::CDSIShellProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), 0, m_requests)
{
}

CDSIShellProxy *createCDSIShellProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08705b90");

CDSIShellProxy *createCDSIShellProxy(const char *key, const CHBChannel &channel)
{
    return new CDSIShellProxy(key, channel);
}
