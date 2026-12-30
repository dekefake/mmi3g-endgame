/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHMediaDblCtrlProxyC1EPKcRK10CHBChannel=0x0918a2b0 _ZTV21CSPHMediaDblCtrlProxy=0x099d7400 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0918a25c");

class CSPHMediaDblCtrlProxy : public CHBProxyBase {
public:
    CSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaDblCtrlProxy();

private:
    int m_requests[2];
};

CSPHMediaDblCtrlProxy::CSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSPHMediaDblCtrlProxy *createCSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0918a300");

CSPHMediaDblCtrlProxy *createCSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMediaDblCtrlProxy(key, channel);
}
