/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSGAMFMTunerProxyC1Eii=0x08faf4c8 _ZTV17CSGAMFMTunerProxy=0x09951bec _ZN12Attribute100C1Ev=0x08445f14 _ZN12Attribute160C1Ev=0x08446330 _ZN12Attribute292C1Ev=0x08446828 _ZN12Attribute356C1Ev=0x08446000 _ZN18CTunerRegionValuesC1Ev=0x08445d98 _ZN12Attribute468C1Ev=0x08f6cbb0 _ZN12Attribute476C1Ev=0x08f6ca14 _ZN17CAMFMTunerStationC1Ev=0x08f6ca2c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08faf29c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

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

class CSGAMFMTunerProxy : public CHBClient {
public:
    CSGAMFMTunerProxy(int a, int b);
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

CSGAMFMTunerProxy::CSGAMFMTunerProxy(int a, int b)
    : CHBClient(a, b, 41, attributeInfo(), m_versions, 0)
{
}

CSGAMFMTunerProxy *createCSGAMFMTunerProxy(int a, int b) __asm__("FUN_08faf5b8");

CSGAMFMTunerProxy *createCSGAMFMTunerProxy(int a, int b)
{
    return new CSGAMFMTunerProxy(a, b);
}
