/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHDiagHMIMethodsProxyC1EPKcRK10CHBChannel=0x09177f64 _ZTV23CSPHDiagHMIMethodsProxy=0x099d5e5c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09177f0c");

class CSPHDiagHMIMethodsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIMethodsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDiagHMIMethodsProxy();

private:
    int m_requests[12];
};

CSPHDiagHMIMethodsProxy::CSPHDiagHMIMethodsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 30, attributeInfo(), 0, m_requests)
{
}

CSPHDiagHMIMethodsProxy *createCSPHDiagHMIMethodsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09177fb4");

CSPHDiagHMIMethodsProxy *createCSPHDiagHMIMethodsProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDiagHMIMethodsProxy(key, channel);
}
