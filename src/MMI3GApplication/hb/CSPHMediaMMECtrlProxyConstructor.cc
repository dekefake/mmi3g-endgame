/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHMediaMMECtrlProxyC1EPKcRK10CHBChannel=0x0918b764 _ZTV21CSPHMediaMMECtrlProxy=0x099d75c8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0918b710");

class CSPHMediaMMECtrlProxy : public CHBProxyBase {
public:
    CSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaMMECtrlProxy();

private:
    int m_requests[4];
};

CSPHMediaMMECtrlProxy::CSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), 0, m_requests)
{
}

CSPHMediaMMECtrlProxy *createCSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0918b7b4");

CSPHMediaMMECtrlProxy *createCSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMediaMMECtrlProxy(key, channel);
}
