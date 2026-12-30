/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSGDisplayManagementProxyC1EPKcRK10CHBChannel=0x085f5bb8 _ZTV25CSGDisplayManagementProxy=0x0959a550 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_085f5b5c");

class CSGDisplayManagementProxy : public CHBProxyBase {
public:
    CSGDisplayManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDisplayManagementProxy();

private:
    int m_requests[20];
};

CSGDisplayManagementProxy::CSGDisplayManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 31, attributeInfo(), 0, m_requests)
{
}

CSGDisplayManagementProxy *createCSGDisplayManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_085f5c08");

CSGDisplayManagementProxy *createCSGDisplayManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSGDisplayManagementProxy(key, channel);
}
