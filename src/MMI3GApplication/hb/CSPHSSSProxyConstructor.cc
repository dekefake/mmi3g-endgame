/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CSPHSSSProxyC1EPKcRK10CHBChannel=0x091b04fc _ZTV12CSPHSSSProxy=0x099d9ae4 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091b03ac");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CSPHSSSProxy : public CHBProxyBase {
public:
    CSPHSSSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSSSProxy();

private:
    int m_100[1];
    CHBStringList m_104;
    int m_versions[2];
    int m_requests[2];
    CHBString m_136;
    int m_140[1];
};

CSPHSSSProxy::CSPHSSSProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 6, attributeInfo(), m_versions, m_requests)
{
}

CSPHSSSProxy *createCSPHSSSProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091b0568");

CSPHSSSProxy *createCSPHSSSProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSSSProxy(key, channel);
}
