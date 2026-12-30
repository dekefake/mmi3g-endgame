/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN27CSNCNavMapRouteDisplayProxyC1EPKcRK10CHBChannel=0x081da7b4 _ZTV27CSNCNavMapRouteDisplayProxy=0x0940f554 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_081da75c");

struct CNavDataBuffer {
    CNavDataBuffer(int size);

    int m_0[9];
};

struct CProxyHandle {
    CProxyHandle();

    int m_0[3];
};

class CSNCNavMapRouteDisplayProxy : public CHBProxyBase {
public:
    CSNCNavMapRouteDisplayProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavMapRouteDisplayProxy();

private:
    CNavDataBuffer m_100;
    int m_versions[1];
    int m_requests[5];
    CProxyHandle m_160;
    CNavDataBuffer m_172;
    int m_208[3];
};

CSNCNavMapRouteDisplayProxy::CSNCNavMapRouteDisplayProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, m_requests), m_100(256), m_172(256)
{
}

CSNCNavMapRouteDisplayProxy *createCSNCNavMapRouteDisplayProxy(const char *key, const CHBChannel &channel) __asm__("FUN_081da83c");

CSNCNavMapRouteDisplayProxy *createCSNCNavMapRouteDisplayProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCNavMapRouteDisplayProxy(key, channel);
}
