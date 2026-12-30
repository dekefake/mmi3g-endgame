/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHIconrendererProxyC1EPKcRK10CHBChannel=0x0905efbc _ZTV21CSPHIconrendererProxy=0x0998b1e8 _ZN12Attribute112C1Ev=0x0905e100 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0905ef64");

struct Attribute112 {
    Attribute112();

    int m_0[5];
};

class CSPHIconrendererProxy : public CHBProxyBase {
public:
    CSPHIconrendererProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHIconrendererProxy();

private:
    int m_requests[3];
    Attribute112 m_112;
};

CSPHIconrendererProxy::CSPHIconrendererProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 6, attributeInfo(), 0, m_requests)
{
}

CSPHIconrendererProxy *createCSPHIconrendererProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0905f018");

CSPHIconrendererProxy *createCSPHIconrendererProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHIconrendererProxy(key, channel);
}
