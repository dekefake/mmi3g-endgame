/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CNdrServiceProxyC1EPKcRK10CHBChannel=0x0853fee0 _ZTV16CNdrServiceProxy=0x09554430 _ZN11CNdrMessageC1Ev=0x08f514c0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0853fe8c");

struct CNdrMessage {
    CNdrMessage();

    int m_0[8];
};

class CNdrServiceProxy : public CHBProxyBase {
public:
    CNdrServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CNdrServiceProxy();

private:
    int m_requests[1];
    CNdrMessage m_104;
};

CNdrServiceProxy::CNdrServiceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), 0, m_requests)
{
}

CNdrServiceProxy *createCNdrServiceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0853ff3c");

CNdrServiceProxy *createCNdrServiceProxy(const char *key, const CHBChannel &channel)
{
    return new CNdrServiceProxy(key, channel);
}
