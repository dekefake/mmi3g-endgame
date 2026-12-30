/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CSGSpeechIOProxyC1EPKcRK10CHBChannel=0x089c8368 _ZTV16CSGSpeechIOProxy=0x0971d6a4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_089c8320");

class CSGSpeechIOProxy : public CHBProxyBase {
public:
    CSGSpeechIOProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGSpeechIOProxy();
};

CSGSpeechIOProxy::CSGSpeechIOProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 0, attributeInfo(), 0, 0)
{
}

CSGSpeechIOProxy *createCSGSpeechIOProxy(const char *key, const CHBChannel &channel) __asm__("FUN_089c83b4");

CSGSpeechIOProxy *createCSGSpeechIOProxy(const char *key, const CHBChannel &channel)
{
    return new CSGSpeechIOProxy(key, channel);
}
