/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSPHBthsHmiCtrlProxyC1EPKcRK10CHBChannel=0x09140884 _ZTV20CSPHBthsHmiCtrlProxy=0x099d3554 _ZN9CBthsInfoC1Ev=0x0913f994 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0914082c");

struct CBthsInfo {
    CBthsInfo();

    int m_0[8];
};

class CSPHBthsHmiCtrlProxy : public CHBProxyBase {
public:
    CSPHBthsHmiCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBthsHmiCtrlProxy();

private:
    int m_100[1];
    CBthsInfo m_104;
    CHBString m_136;
    int m_versions[4];
    int m_requests[2];
};

CSPHBthsHmiCtrlProxy::CSPHBthsHmiCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, m_requests)
{
}

CSPHBthsHmiCtrlProxy *createCSPHBthsHmiCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091408f4");

CSPHBthsHmiCtrlProxy *createCSPHBthsHmiCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHBthsHmiCtrlProxy(key, channel);
}
