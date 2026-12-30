/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPHCallListsProxyC1EPKcRK10CHBChannel=0x09142f20 _ZTV18CSPHCallListsProxy=0x099d37c4 _ZN9CCallListC1Ev=0x09141e18 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09142d8c");

struct CCallList {
    CCallList();

    int m_0[9];
};

class CSPHCallListsProxy : public CHBProxyBase {
public:
    CSPHCallListsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCallListsProxy();

private:
    int m_100[1];
    CCallList m_104;
    CCallList m_140;
    CCallList m_176;
    CCallList m_212;
    CCallList m_248;
    CCallList m_284;
    int m_320[2];
    int m_versions[9];
};

CSPHCallListsProxy::CSPHCallListsProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 13, attributeInfo(), m_versions, 0)
{
}

CSPHCallListsProxy *createCSPHCallListsProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09142fb0");

CSPHCallListsProxy *createCSPHCallListsProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCallListsProxy(key, channel);
}
