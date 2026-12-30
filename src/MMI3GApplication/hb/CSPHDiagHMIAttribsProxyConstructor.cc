/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHDiagHMIAttribsProxyC1EPKcRK10CHBChannel=0x091756b8 _ZTV23CSPHDiagHMIAttribsProxy=0x099d5c04 _ZN12Attribute132C1Ev=0x09176930 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09175670");

struct Attribute132 {
    Attribute132();

    int m_0[11];
};

class CSPHDiagHMIAttribsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIAttribsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDiagHMIAttribsProxy();

private:
    int m_100[8];
    Attribute132 m_132;
    int m_versions[13];
};

CSPHDiagHMIAttribsProxy::CSPHDiagHMIAttribsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 13, attributeInfo(), m_versions, 0)
{
}

CSPHDiagHMIAttribsProxy *createCSPHDiagHMIAttribsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0917571c");

CSPHDiagHMIAttribsProxy *createCSPHDiagHMIAttribsProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHDiagHMIAttribsProxy(key, channel);
}
