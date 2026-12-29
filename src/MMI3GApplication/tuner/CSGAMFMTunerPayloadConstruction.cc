/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CAMFMTunerStationD1Ev=0x08f6cb98 _ZN22CSGAMFMTunerAttribute8D1Ev=0x08f6cc00 _ZN18CTunerRegionValuesD1Ev=0x08445e74 _ZN22CSGAMFMTunerAttribute6D1Ev=0x0844605c _ZN22CSGAMFMTunerAttribute2D1Ev=0x084465b8 _ZN9CHBStringD1Ev=0x08077774 _ZN22CSGAMFMTunerAttribute1D2Ev=0x08445f30 _ZN19CSGAMFMTunerPayloadD1Ev=0x08448030 */
#include "CHBString.h"

class CAMFMTunerStation {
public:
    ~CAMFMTunerStation();

    int m_0;
};

class CSGAMFMTunerAttribute1 {
public:
    ~CSGAMFMTunerAttribute1();

    int m_0[15];
};

class CSGAMFMTunerAttribute2 {
public:
    ~CSGAMFMTunerAttribute2();

    int m_0;
};

class CSGAMFMTunerAttribute6 {
public:
    ~CSGAMFMTunerAttribute6();

    int m_0;
};

class CSGAMFMTunerAttribute8 {
public:
    ~CSGAMFMTunerAttribute8();

    int m_0;
};

class CTunerRegionValues {
public:
    ~CTunerRegionValues();

    int m_0;
};

class CSGAMFMTunerPayload : public CSGAMFMTunerAttribute1 {
public:
    ~CSGAMFMTunerPayload();

private:
    CSGAMFMTunerAttribute2 m_60;
    int m_64[16];
    CHBString m_128;
    CSGAMFMTunerAttribute2 m_132;
    int m_136[14];
    CSGAMFMTunerAttribute2 m_192;
    int m_196[15];
    CSGAMFMTunerAttribute6 m_256;
    int m_260[6];
    CTunerRegionValues m_284;
    int m_288[20];
    CSGAMFMTunerAttribute8 m_368;
    int m_372[5];
    CAMFMTunerStation m_392;
};

CSGAMFMTunerPayload::~CSGAMFMTunerPayload()
{
}
