/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN26CSPHTunerAnnouncementProxyC1EPKcRK10CHBChannel=0x091bdd08 _ZTV26CSPHTunerAnnouncementProxy=0x099da77c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091bdcb8");

class CSPHTunerAnnouncementProxy : public CHBProxyBase {
public:
    CSPHTunerAnnouncementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTunerAnnouncementProxy();

private:
    int m_100[2];
    CHBString m_108;
    int m_versions[4];
};

CSPHTunerAnnouncementProxy::CSPHTunerAnnouncementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 6, attributeInfo(), m_versions, 0)
{
}

CSPHTunerAnnouncementProxy *createCSPHTunerAnnouncementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091bdd64");

CSPHTunerAnnouncementProxy *createCSPHTunerAnnouncementProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHTunerAnnouncementProxy(key, channel);
}
