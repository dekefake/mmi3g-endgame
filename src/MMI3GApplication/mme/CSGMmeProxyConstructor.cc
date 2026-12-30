/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CSGMmeProxyC1EPKcRK10CHBChannel=0x084660fc _ZTV11CSGMmeProxy=0x0951d084 _ZN14CSyncStateListC1Ev=0x083e4530 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08465fa4");

struct CSyncStateList {
    CSyncStateList();

    int m_0[10];
};

class CSGMmeProxy : public CHBProxyBase {
public:
    CSGMmeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeProxy();

private:
    int m_100[1];
    CSyncStateList m_104;
    CHBString m_144;
    int m_148[1];
    int m_versions[5];
    int m_requests[40];
};

CSGMmeProxy::CSGMmeProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 26, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeProxy *createCSGMmeProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0846616c");

CSGMmeProxy *createCSGMmeProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmeProxy(key, channel);
}
