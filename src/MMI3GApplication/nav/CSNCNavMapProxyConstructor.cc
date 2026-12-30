/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CSNCNavMapProxyC1EPKcRK10CHBChannel=0x081dbe58 _ZTV15CSNCNavMapProxy=0x0940f728 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN13CZoomPositionC1Ev=0x081db950 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_081dbdfc");

struct CZoomPosition {
    CZoomPosition();

    int m_0[5];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[7];
};

class CSNCNavMapProxy : public CHBProxyBase {
public:
    CSNCNavMapProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavMapProxy();

private:
    CHBMemoryStream m_100;
    CZoomPosition m_124;
    int m_versions[2];
    int m_requests[6];
    CProxyHandle m_176;
    CHBMemoryStream m_204;
};

CSNCNavMapProxy::CSNCNavMapProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 8, attributeInfo(), m_versions, m_requests)
{
}

CSNCNavMapProxy *createCSNCNavMapProxy(const char *key, const CHBChannel &channel) __asm__("FUN_081dbee4");

CSNCNavMapProxy *createCSNCNavMapProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCNavMapProxy(key, channel);
}
