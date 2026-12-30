/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSGVersionInfoClientProxyC1EPKcRK10CHBChannel=0x08fba10c _ZTV25CSGVersionInfoClientProxy=0x0995263c _ZN13CPayloadBase8C1Ev=0x084a6594 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08fb9fdc");

struct CPayloadBase8 {
    CPayloadBase8();

    int m_0[6];
};

class CSGVersionInfoClientProxy : public CHBProxyBase {
public:
    CSGVersionInfoClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVersionInfoClientProxy();

private:
    int m_requests[1];
    CPayloadBase8 m_104;
};

CSGVersionInfoClientProxy::CSGVersionInfoClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSGVersionInfoClientProxy *createCSGVersionInfoClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fba168");

CSGVersionInfoClientProxy *createCSGVersionInfoClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGVersionInfoClientProxy(key, channel);
}
