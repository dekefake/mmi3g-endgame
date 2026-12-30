/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPHPhonoConvProxyC1EPKcRK10CHBChannel=0x09198858 _ZTV18CSPHPhonoConvProxy=0x099d83c4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09198800");

class CSPHPhonoConvProxy : public CHBProxyBase {
public:
    CSPHPhonoConvProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPhonoConvProxy();

private:
    int m_requests[4];
    CHBString m_116;
    CHBString m_120;
    CHBString m_124;
    CHBString m_128;
};

CSPHPhonoConvProxy::CSPHPhonoConvProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSPHPhonoConvProxy *createCSPHPhonoConvProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091988c4");

CSPHPhonoConvProxy *createCSPHPhonoConvProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHPhonoConvProxy(key, channel);
}
