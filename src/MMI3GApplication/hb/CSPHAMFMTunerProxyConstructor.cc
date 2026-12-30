/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPHAMFMTunerProxyC1EPKcRK10CHBChannel=0x0912c1e4 _ZTV18CSPHAMFMTunerProxy=0x099d2180 _ZN8SStationC1Ev=0x0907344c _ZN12Attribute116C1Ev=0x0912a4e0 _ZN7CHBListItEC1Ev=0x0806244c _ZN12Attribute176C1Ev=0x0912a8f0 _ZN12Attribute208C1Ev=0x090737d8 _ZN24SAdditionalStationInfoHDC1Ev=0x09073ab0 _ZN12Attribute264C1Ev=0x09073dc0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0912bfd8");

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct SStation {
    SStation();

    int m_0[4];
};

struct Attribute116 {
    Attribute116();

    int m_0[7];
};

struct Attribute176 {
    Attribute176();

    int m_0[8];
};

struct Attribute208 {
    Attribute208();

    int m_0[7];
};

struct SAdditionalStationInfoHD {
    SAdditionalStationInfoHD();

    int m_0[7];
};

struct Attribute264 {
    Attribute264();

    int m_0[15];
};

class CSPHAMFMTunerProxy : public CHBProxyBase {
public:
    CSPHAMFMTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAMFMTunerProxy();

private:
    SStation m_100;
    Attribute116 m_116;
    CHBList<unsigned short> m_144;
    CHBList<unsigned short> m_160;
    Attribute176 m_176;
    Attribute208 m_208;
    SAdditionalStationInfoHD m_236;
    Attribute264 m_264;
    int m_versions[13];
    int m_requests[10];
};

CSPHAMFMTunerProxy::CSPHAMFMTunerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 29, attributeInfo(), m_versions, m_requests)
{
}

CSPHAMFMTunerProxy *createCSPHAMFMTunerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0912c2b4");

CSPHAMFMTunerProxy *createCSPHAMFMTunerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHAMFMTunerProxy(key, channel);
}
