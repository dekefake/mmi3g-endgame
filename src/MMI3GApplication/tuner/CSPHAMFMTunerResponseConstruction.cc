/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHAMFMTunerAttribute8D1Ev=0x09073d60 _ZN24SAdditionalStationInfoHDD1Ev=0x09073ae0 _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHAMFMTunerAttribute5D1Ev=0x0912a6ec _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN23CSPHAMFMTunerAttribute2D1Ev=0x0912a694 _ZN21CSPHAMFMTunerResponseD1Ev=0x0912cc68 */
#include "CHBString.h"

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CSPHAMFMTunerAttribute2 {
public:
    ~CSPHAMFMTunerAttribute2();

    int m_0;
};

class CSPHAMFMTunerAttribute5 {
public:
    ~CSPHAMFMTunerAttribute5();

    int m_0;
};

class CSPHAMFMTunerAttribute8 {
public:
    ~CSPHAMFMTunerAttribute8();

    int m_0;
};

class SAdditionalStationInfoHD {
public:
    ~SAdditionalStationInfoHD();

    int m_0;
};

class CSPHAMFMTunerResponse {
public:
    ~CSPHAMFMTunerResponse();

private:
    CHBString m_0;
    int m_4[3];
    CSPHAMFMTunerAttribute2 m_16;
    int m_20[6];
    CGTmcEventCodeList m_44;
    int m_48[3];
    CGTmcEventCodeList m_60;
    int m_64[3];
    CSPHAMFMTunerAttribute5 m_76;
    int m_80[8];
    CHBString m_112;
    int m_116[5];
    SAdditionalStationInfoHD m_136;
    int m_140[6];
    CSPHAMFMTunerAttribute8 m_164;
};

CSPHAMFMTunerResponse::~CSPHAMFMTunerResponse()
{
}
