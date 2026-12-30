/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSPBTHSPresCtrlProxyC1EPKcRK10CHBChannel=0x091b5c74 _ZTV20CSPBTHSPresCtrlProxy=0x099d9ec8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091b5c2c");

class CSPBTHSPresCtrlProxy : public CHBProxyBase {
public:
    CSPBTHSPresCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPBTHSPresCtrlProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[2];
    int m_versions[4];
};

CSPBTHSPresCtrlProxy::CSPBTHSPresCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, 0)
{
}

CSPBTHSPresCtrlProxy *createCSPBTHSPresCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091b5cd0");

CSPBTHSPresCtrlProxy *createCSPBTHSPresCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPBTHSPresCtrlProxy(key, channel);
}
