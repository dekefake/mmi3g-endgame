/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSGNavRouteMemoryProxyC1EPKcRK10CHBChannel=0x08dccbb0 _ZTV22CSGNavRouteMemoryProxy=0x09851b20 _ZN20CGNavRouteInfoVectorC1Ev=0x08153248 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN19CGNavMetaDataVectorC1Ev=0x08151ac0 _ZN13CNavSegmentIdC1Ev=0x083397bc _ZN9CNavRouteC1Ev=0x0833eed4 _ZN20CGNavRouteDataVectorC1Ev=0x08156f44 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08dcc960");

struct CGNavRouteInfoVector {
    CGNavRouteInfoVector();

    int m_0[16];
};

struct CGNavMetaDataVector {
    CGNavMetaDataVector();

    int m_0[11];
};

struct CNavSegmentId {
    CNavSegmentId();

    int m_0[4];
};

struct CNavRoute {
    CNavRoute();

    int m_0[35];
};

struct CGNavRouteDataVector {
    CGNavRouteDataVector();

    int m_0[66];
};

class CSGNavRouteMemoryProxy : public CHBProxyBase {
public:
    CSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNavRouteMemoryProxy();

private:
    int m_100[3];
    CGNavRouteInfoVector m_112;
    int m_versions[5];
    int m_requests[17];
    CHBMemoryStream m_264;
    int m_288;
    CGNavMetaDataVector m_292;
    CNavSegmentId m_336;
    CNavRoute m_352;
    CHBString m_492;
    int m_496[8];
    CGNavRouteDataVector m_528;
};

CSGNavRouteMemoryProxy::CSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 32, attributeInfo(), m_versions, m_requests)
{
}

CSGNavRouteMemoryProxy *createCSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08dccc78");

CSGNavRouteMemoryProxy *createCSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel)
{
    return new CSGNavRouteMemoryProxy(key, channel);
}
