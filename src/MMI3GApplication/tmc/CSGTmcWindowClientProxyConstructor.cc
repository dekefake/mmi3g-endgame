/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGTmcWindowClientProxyC1EPKcRK10CHBChannel=0x080ebc78 _ZTV23CSGTmcWindowClientProxy=0x093e64e8 _ZN10CHBIntListC1Ev=0x08073e7c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_080ebb44");

struct CHBIntList {
    CHBIntList();

    int m_0[4];
};

class CSGTmcWindowClientProxy : public CHBProxyBase {
public:
    CSGTmcWindowClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcWindowClientProxy();

private:
    int m_requests[5];
    CHBIntList m_120;
};

CSGTmcWindowClientProxy::CSGTmcWindowClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), 0, m_requests)
{
}

CSGTmcWindowClientProxy *createCSGTmcWindowClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_080ebcd4");

CSGTmcWindowClientProxy *createCSGTmcWindowClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTmcWindowClientProxy(key, channel);
}
