/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSPPhonebookDownloadCtrlProxyC1EPKcRK10CHBChannel=0x091cb7f0 _ZTV29CSPPhonebookDownloadCtrlProxy=0x099db59c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091cb794");

class CSPPhonebookDownloadCtrlProxy : public CHBProxyBase {
public:
    CSPPhonebookDownloadCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPPhonebookDownloadCtrlProxy();

private:
    int m_100[2];
    int m_versions[2];
    int m_requests[8];
};

CSPPhonebookDownloadCtrlProxy::CSPPhonebookDownloadCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPPhonebookDownloadCtrlProxy *createCSPPhonebookDownloadCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091cb840");

CSPPhonebookDownloadCtrlProxy *createCSPPhonebookDownloadCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPPhonebookDownloadCtrlProxy(key, channel);
}
