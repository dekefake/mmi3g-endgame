/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHMapEngineeringProxyC1EPKcRK10CHBChannel=0x09060984 _ZTV23CSPHMapEngineeringProxy=0x0998b3f0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09060934");

class CSPHMapEngineeringProxy : public CHBProxyBase {
public:
    CSPHMapEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMapEngineeringProxy();

private:
    int m_100[4];
    int m_versions[6];
};

CSPHMapEngineeringProxy::CSPHMapEngineeringProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 12, attributeInfo(), m_versions, 0)
{
}

CSPHMapEngineeringProxy *createCSPHMapEngineeringProxy(const char *key, const CHBChannel &channel) __asm__("FUN_090609d4");

CSPHMapEngineeringProxy *createCSPHMapEngineeringProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHMapEngineeringProxy(key, channel);
}
