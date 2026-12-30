/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN29CSPHCarSuspensionControlProxyC1EPKcRK10CHBChannel=0x0916543c _ZTV29CSPHCarSuspensionControlProxy=0x099d4e14 _ZN12Attribute100C1Ev=0x091667e4 _ZN12Attribute192C1Ev=0x091668e8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091653ec");

struct Attribute100 {
    Attribute100();

    int m_0[23];
};

struct Attribute192 {
    Attribute192();

    int m_0[23];
};

class CSPHCarSuspensionControlProxy : public CHBProxyBase {
public:
    CSPHCarSuspensionControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarSuspensionControlProxy();

private:
    Attribute100 m_100;
    Attribute192 m_192;
    int m_versions[21];
};

CSPHCarSuspensionControlProxy::CSPHCarSuspensionControlProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 36, attributeInfo(), m_versions, 0)
{
}

CSPHCarSuspensionControlProxy *createCSPHCarSuspensionControlProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091654ac");

CSPHCarSuspensionControlProxy *createCSPHCarSuspensionControlProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarSuspensionControlProxy(key, channel);
}
