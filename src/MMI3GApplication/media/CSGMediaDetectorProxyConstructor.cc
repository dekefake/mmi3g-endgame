/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CSGMediaDetectorProxyC1EPKcRK10CHBChannel=0x08468a1c _ZTV21CSGMediaDetectorProxy=0x0951d368 _ZN15CMountpointListC1Ev=0x083d07e8 _ZN10CMediaListC1Ev=0x083d0758 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0846887c");

struct CMountpointList {
    CMountpointList();

    int m_0[8];
};

struct CMediaList {
    CMediaList();

    int m_0[6];
};

class CSGMediaDetectorProxy : public CHBProxyBase {
public:
    CSGMediaDetectorProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMediaDetectorProxy();

private:
    CMountpointList m_100;
    CMediaList m_132;
    int m_versions[2];
    int m_requests[3];
    CHBString m_176;
    CHBString m_180;
    CHBString m_184;
};

CSGMediaDetectorProxy::CSGMediaDetectorProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, m_requests)
{
}

CSGMediaDetectorProxy *createCSGMediaDetectorProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08468aa4");

CSGMediaDetectorProxy *createCSGMediaDetectorProxy(const char *key, const CHBChannel &channel)
{
    return new CSGMediaDetectorProxy(key, channel);
}
