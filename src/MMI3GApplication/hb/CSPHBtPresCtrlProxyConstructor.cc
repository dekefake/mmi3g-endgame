/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPHBtPresCtrlProxyC1EPKcRK10CHBChannel=0x09139bd4 _ZTV19CSPHBtPresCtrlProxy=0x099d2dcc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09139b78");

class CSPHBtPresCtrlProxy : public CHBProxyBase {
public:
    CSPHBtPresCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBtPresCtrlProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[1];
    int m_versions[3];
    int m_requests[11];
    CHBString m_168;
    CHBString m_172;
    int m_176[5];
};

CSPHBtPresCtrlProxy::CSPHBtPresCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 22, attributeInfo(), m_versions, m_requests)
{
}

CSPHBtPresCtrlProxy *createCSPHBtPresCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09139c3c");

CSPHBtPresCtrlProxy *createCSPHBtPresCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHBtPresCtrlProxy(key, channel);
}
