/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN27CDiagnoseSpeechServiceProxyC1EPKcRK10CHBChannel=0x09087b08 _ZTV27CDiagnoseSpeechServiceProxy=0x0998ef70 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09087964");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CDiagnoseSpeechServiceProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CDiagnoseSpeechServiceProxy();

private:
    int m_requests[10];
    CHBString m_140;
    int m_144[1];
    CHBStringList m_148;
    int m_164[1];
    CHBString m_168;
    int m_172[1];
    CHBStringList m_176;
    CHBStringList m_192;
};

CDiagnoseSpeechServiceProxy::CDiagnoseSpeechServiceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 16, attributeInfo(), 0, m_requests)
{
}

CDiagnoseSpeechServiceProxy *createCDiagnoseSpeechServiceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09087b90");

CDiagnoseSpeechServiceProxy *createCDiagnoseSpeechServiceProxy(const char *key, const CHBChannel &channel)
{
    return new CDiagnoseSpeechServiceProxy(key, channel);
}
