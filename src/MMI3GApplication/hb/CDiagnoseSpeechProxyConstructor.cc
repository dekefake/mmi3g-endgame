/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CDiagnoseSpeechProxyC1EPKcRK10CHBChannel=0x090852e4 _ZTV20CDiagnoseSpeechProxy=0x0998ec54 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_090850ec");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CDiagnoseSpeechProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechProxy(const char *key, const CHBChannel &channel);
    virtual ~CDiagnoseSpeechProxy();

private:
    CHBString m_100;
    CHBString m_104;
    int m_108[1];
    CHBStringList m_112;
    CHBString m_128;
    CHBString m_132;
    CHBString m_136;
    CHBStringList m_140;
    CHBString m_156;
    CHBStringList m_160;
    int m_176[2];
    int m_versions[13];
    int m_requests[5];
    CHBString m_256;
    int m_260[2];
};

CDiagnoseSpeechProxy::CDiagnoseSpeechProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 28, attributeInfo(), m_versions, m_requests)
{
}

CDiagnoseSpeechProxy *createCDiagnoseSpeechProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09085384");

CDiagnoseSpeechProxy *createCDiagnoseSpeechProxy(const char *key, const CHBChannel &channel)
{
    return new CDiagnoseSpeechProxy(key, channel);
}
