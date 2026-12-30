/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSPHKeyPanelProxyC1EPKcRK10CHBChannel=0x08708304 _ZTV17CSPHKeyPanelProxy=0x095d7754 _ZN9CKeyEventC1Ev=0x087078f4 _ZN13CEncoderEventC1Ev=0x0870794e _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_087082b4");

struct CKeyEvent {
    CKeyEvent();

    int m_0[3];
};

struct CEncoderEvent {
    CEncoderEvent();

    int m_0[3];
};

class CSPHKeyPanelProxy : public CHBProxyBase {
public:
    CSPHKeyPanelProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHKeyPanelProxy();

private:
    CKeyEvent m_100;
    CEncoderEvent m_112;
    int m_versions[2];
};

CSPHKeyPanelProxy::CSPHKeyPanelProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), m_versions, 0)
{
}

CSPHKeyPanelProxy *createCSPHKeyPanelProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0870836c");

CSPHKeyPanelProxy *createCSPHKeyPanelProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHKeyPanelProxy(key, channel);
}
