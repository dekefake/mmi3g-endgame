/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN19CSPHSDARSTunerProxyC1EPKcRK10CHBChannel=0x0871bcd0 _ZTV19CSPHSDARSTunerProxy=0x095d8580 _ZN12Attribute112C1Ev=0x0907abe4 _ZN12Attribute132C1Ev=0x0907ac46 _ZN12Attribute160C1Ev=0x0907acbc _ZN12Attribute192C1Ev=0x0907ad3c _ZN13CSDARSStationC1Ev=0x0907a5d0 _ZN12Attribute224C1Ev=0x0871b9f4 _ZN12Attribute256C1Ev=0x0871bcb0 _ZN15CSDARSRadioTextC1Ev=0x0907a9a8 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0871b974");

struct Attribute112 {
    Attribute112();

    int m_0[5];
};

struct Attribute132 {
    Attribute132();

    int m_0[7];
};

struct Attribute160 {
    Attribute160();

    int m_0[8];
};

struct Attribute192 {
    Attribute192();

    int m_0[3];
};

struct CSDARSStation {
    CSDARSStation();

    int m_0[5];
};

struct Attribute224 {
    Attribute224();

    int m_0[8];
};

struct Attribute256 {
    Attribute256();

    int m_0[6];
};

struct CSDARSRadioText {
    CSDARSRadioText();

    int m_0[9];
};

class CSPHSDARSTunerProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSDARSTunerProxy();

private:
    int m_100[1];
    CHBString m_104;
    CHBString m_108;
    Attribute112 m_112;
    Attribute132 m_132;
    Attribute160 m_160;
    Attribute192 m_192;
    CSDARSStation m_204;
    Attribute224 m_224;
    Attribute256 m_256;
    CSDARSRadioText m_280;
    int m_versions[12];
    int m_requests[2];
};

CSPHSDARSTunerProxy::CSPHSDARSTunerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 15, attributeInfo(), m_versions, m_requests)
{
}

CSPHSDARSTunerProxy *createCSPHSDARSTunerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0871bdc0");

CSPHSDARSTunerProxy *createCSPHSDARSTunerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHSDARSTunerProxy(key, channel);
}
