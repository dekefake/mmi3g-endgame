/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSPHNavDiagInfoProxyC1EPKcRK10CHBChannel=0x09069560 _ZTV20CSPHNavDiagInfoProxy=0x0998b9f4 _ZN11CHBByteListC1Ev=0x08085636 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0906942c");

struct CHBByteList {
    CHBByteList();

    int m_0[5];
};

class CSPHNavDiagInfoProxy : public CHBProxyBase {
public:
    CSPHNavDiagInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHNavDiagInfoProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[4];
    CHBByteList m_124;
};

CSPHNavDiagInfoProxy::CSPHNavDiagInfoProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 5, attributeInfo(), m_versions, m_requests)
{
}

CSPHNavDiagInfoProxy *createCSPHNavDiagInfoProxy(const char *key, const CHBChannel &channel) __asm__("FUN_090695bc");

CSPHNavDiagInfoProxy *createCSPHNavDiagInfoProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHNavDiagInfoProxy(key, channel);
}
