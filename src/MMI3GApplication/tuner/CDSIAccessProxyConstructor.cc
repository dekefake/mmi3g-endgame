/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CDSIAccessProxyC1EPKcRK10CHBChannel=0x09088d80 _ZTV15CDSIAccessProxy=0x0998f1c8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09088d28");

class CDSIAccessProxy : public CHBProxyBase {
public:
    CDSIAccessProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIAccessProxy();

private:
    int m_requests[2];
    CHBString m_108;
    int m_112[1];
};

CDSIAccessProxy::CDSIAccessProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CDSIAccessProxy *createCDSIAccessProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09088ddc");

CDSIAccessProxy *createCDSIAccessProxy(const char *key, const CHBChannel &channel)
{
    return new CDSIAccessProxy(key, channel);
}
