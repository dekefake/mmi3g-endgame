/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSPHCarLightProxyC1EPKcRK10CHBChannel=0x0915b66c _ZTV17CSPHCarLightProxy=0x099d4620 _ZN12Attribute100C1Ev=0x09159ddc _ZN12Attribute164C1Ev=0x09159d24 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0915b61c");

struct Attribute100 {
    Attribute100();

    int m_0[16];
};

struct Attribute164 {
    Attribute164();

    int m_0[12];
};

class CSPHCarLightProxy : public CHBProxyBase {
public:
    CSPHCarLightProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarLightProxy();

private:
    Attribute100 m_100;
    Attribute164 m_164;
    int m_versions[16];
};

CSPHCarLightProxy::CSPHCarLightProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 30, attributeInfo(), m_versions, 0)
{
}

CSPHCarLightProxy *createCSPHCarLightProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0915b6dc");

CSPHCarLightProxy *createCSPHCarLightProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarLightProxy(key, channel);
}
