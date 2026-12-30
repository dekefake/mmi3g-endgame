/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSPHIOControllerProxyC1EPKcRK10CHBChannel=0x091815fc _ZTV21CSPHIOControllerProxy=0x099d6c98 _ZN7CHBListIcEC1Ev=0x0835cd10 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091814b0");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

class CSPHIOControllerProxy : public CHBProxyBase {
public:
    CSPHIOControllerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHIOControllerProxy();

private:
    CHBList<char> m_100;
    int m_versions[1];
    int m_requests[7];
    CHBList<char> m_148;
};

CSPHIOControllerProxy::CSPHIOControllerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, m_requests)
{
}

CSPHIOControllerProxy *createCSPHIOControllerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09181664");

CSPHIOControllerProxy *createCSPHIOControllerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHIOControllerProxy(key, channel);
}
