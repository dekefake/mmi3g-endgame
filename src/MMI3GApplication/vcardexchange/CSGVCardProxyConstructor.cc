/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSGVCardProxyC1EPKcRK10CHBChannel=0x08fde1f8 _ZTV13CSGVCardProxy=0x099700b8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fde19c");

class CSGVCardProxy : public CHBProxyBase {
public:
    CSGVCardProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVCardProxy();

private:
    int m_requests[16];
};

CSGVCardProxy::CSGVCardProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 9, attributeInfo(), 0, m_requests)
{
}

CSGVCardProxy *createCSGVCardProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fde248");

CSGVCardProxy *createCSGVCardProxy(const char *key, const CHBChannel &channel)
{
    return new CSGVCardProxy(key, channel);
}
