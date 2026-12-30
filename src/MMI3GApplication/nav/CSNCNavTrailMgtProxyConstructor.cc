/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN20CSNCNavTrailMgtProxyC1EPKcRK10CHBChannel=0x081dd3a4 _ZTV20CSNCNavTrailMgtProxy=0x0940f8b4 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_081dd34c");

struct CProxyHandle {
    CProxyHandle();

    int m_0[4];
};

struct CGSegmentId {
    CGSegmentId();

    int m_0[8];
};

class CSNCNavTrailMgtProxy : public CHBProxyBase {
public:
    CSNCNavTrailMgtProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavTrailMgtProxy();

private:
    int m_requests[6];
    CProxyHandle m_124;
    CGSegmentId m_140;
};

CSNCNavTrailMgtProxy::CSNCNavTrailMgtProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), 0, m_requests)
{
}

CSNCNavTrailMgtProxy *createCSNCNavTrailMgtProxy(const char *key, const CHBChannel &channel) __asm__("FUN_081dd414");

CSNCNavTrailMgtProxy *createCSNCNavTrailMgtProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCNavTrailMgtProxy(key, channel);
}
