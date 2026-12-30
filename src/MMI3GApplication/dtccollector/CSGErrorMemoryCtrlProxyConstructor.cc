/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGErrorMemoryCtrlProxyC1EPKcRK10CHBChannel=0x0902c7e0 _ZTV23CSGErrorMemoryCtrlProxy=0x0997c99c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0902c784");

struct CHBErrorData {
    CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryCtrlProxy();

private:
    int m_requests[3];
    CHBErrorData m_112;
};

CSGErrorMemoryCtrlProxy::CSGErrorMemoryCtrlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 18, attributeInfo(), 0, m_requests)
{
}

CSGErrorMemoryCtrlProxy *createCSGErrorMemoryCtrlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0902c83c");

CSGErrorMemoryCtrlProxy *createCSGErrorMemoryCtrlProxy(const char *key, const CHBChannel &channel)
{
    return new CSGErrorMemoryCtrlProxy(key, channel);
}
