/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CMapPresCtrlHelperProxyC1EPKcRK10CHBChannel=0x09070820 _ZTV23CMapPresCtrlHelperProxy=0x0998c250 _ZN12Attribute116C1Ev=0x08112374 _ZN10CHBIntListC1Ev=0x08073e7c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_090706cc");

struct Attribute116 {
    Attribute116();

    int m_0[46];
};

struct CHBIntList {
    CHBIntList();

    int m_0[5];
};

class CMapPresCtrlHelperProxy : public CHBProxyBase {
public:
    CMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel);
    virtual ~CMapPresCtrlHelperProxy();

private:
    int m_requests[4];
    Attribute116 m_116;
    CHBIntList m_300;
};

CMapPresCtrlHelperProxy::CMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), 0, m_requests)
{
}

CMapPresCtrlHelperProxy *createCMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09070890");

CMapPresCtrlHelperProxy *createCMapPresCtrlHelperProxy(const char *key, const CHBChannel &channel)
{
    return new CMapPresCtrlHelperProxy(key, channel);
}
