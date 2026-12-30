/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CSGMmeRipProxyC1EPKcRK10CHBChannel=0x0845c3f4 _ZTV14CSGMmeRipProxy=0x0951c898 _ZN12Attribute152C1Ev=0x0845c39c _ZN12Attribute192C1Ev=0x0845c3b4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0845c340");

struct Attribute152 {
    Attribute152();

    int m_0[10];
};

struct Attribute192 {
    Attribute192();

    int m_0[2];
};

class CSGMmeRipProxy : public CHBProxyBase {
public:
    CSGMmeRipProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeRipProxy();

private:
    int m_100[13];
    Attribute152 m_152;
    Attribute192 m_192;
    int m_versions[6];
    int m_requests[24];
};

CSGMmeRipProxy::CSGMmeRipProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 30, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeRipProxy *createCSGMmeRipProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0845c46c");

CSGMmeRipProxy *createCSGMmeRipProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMmeRipProxy(key, channel);
}
