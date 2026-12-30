/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CSGMmeDBProxyC1EPKcRK10CHBChannel=0x084561f8 _ZTV13CSGMmeDBProxy=0x0951c400 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_084561a0");

class CSGMmeDBProxy : public CHBProxyBase {
public:
    CSGMmeDBProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeDBProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[7];
    CHBString m_136;
};

CSGMmeDBProxy::CSGMmeDBProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeDBProxy *createCSGMmeDBProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08456254");

CSGMmeDBProxy *createCSGMmeDBProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmeDBProxy(key, channel);
}
