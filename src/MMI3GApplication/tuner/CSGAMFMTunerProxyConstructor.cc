/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSGAMFMTunerProxyC1EPKcRK10CHBChannel=0x08faf4c8 _ZTV17CSGAMFMTunerProxy=0x09951bec _ZN12Attribute100C1Ev=0x08445f14 _ZN12Attribute160C1Ev=0x08446330 _ZN12Attribute292C1Ev=0x08446828 _ZN12Attribute356C1Ev=0x08446000 _ZN18CTunerRegionValuesC1Ev=0x08445d98 _ZN12Attribute468C1Ev=0x08f6cbb0 _ZN12Attribute476C1Ev=0x08f6ca14 _ZN17CAMFMTunerStationC1Ev=0x08f6ca2c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08faf29c");

struct Attribute100 {
    Attribute100();

    int m_0[15];
};

struct Attribute160 {
    Attribute160();

    int m_0[15];
};

struct Attribute292 {
    Attribute292();

    int m_0[16];
};

struct Attribute356 {
    Attribute356();

    int m_0[7];
};

struct CTunerRegionValues {
    CTunerRegionValues();

    int m_0[21];
};

struct Attribute468 {
    Attribute468();

    int m_0[2];
};

struct Attribute476 {
    Attribute476();

    int m_0[4];
};

struct CAMFMTunerStation {
    CAMFMTunerStation();

    int m_0[13];
};

class CSGAMFMTunerProxy : public CHBProxyBase {
public:
    CSGAMFMTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGAMFMTunerProxy();

private:
    Attribute100 m_100;
    Attribute160 m_160;
    int m_220[2];
    CHBString m_228;
    Attribute160 m_232;
    Attribute292 m_292;
    Attribute356 m_356;
    CTunerRegionValues m_384;
    Attribute468 m_468;
    Attribute476 m_476;
    CAMFMTunerStation m_492;
    int m_versions[21];
};

CSGAMFMTunerProxy::CSGAMFMTunerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 41, attributeInfo(), m_versions, 0)
{
}

CSGAMFMTunerProxy *createCSGAMFMTunerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08faf5b8");

CSGAMFMTunerProxy *createCSGAMFMTunerProxy(const char *key, const CHBChannel &channel)
{
    return new CSGAMFMTunerProxy(key, channel);
}
