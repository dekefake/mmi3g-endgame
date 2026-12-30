/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CSGPersistencyClientProxyC1EPKcRK10CHBChannel=0x08527a70 _ZTV25CSGPersistencyClientProxy=0x0954f304 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08527a18");

class CSGPersistencyClientProxy : public CHBProxyBase {
public:
    CSGPersistencyClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGPersistencyClientProxy();

private:
    int m_requests[1];
    CHBString m_104;
};

CSGPersistencyClientProxy::CSGPersistencyClientProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 6, attributeInfo(), 0, m_requests)
{
}

CSGPersistencyClientProxy *createCSGPersistencyClientProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08527acc");

CSGPersistencyClientProxy *createCSGPersistencyClientProxy(const char *key, const CHBChannel &channel)
{
    return new CSGPersistencyClientProxy(key, channel);
}
