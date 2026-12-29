/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CAMFMTunerStationC1Ev=0x08f6ca2c _ZN20CAMFMTunerAttribute0C1Ev=0x08445f14 _ZN17CAMFMTunerStationD1Ev=0x08f6cb98 _ZN22CSGAMFMTunerAttribute1D1Ev=0x08445f30 _ZN12STuneStationC1Ev=0x08445f9c */

class CAMFMTunerStation {
public:
    CAMFMTunerStation();
    ~CAMFMTunerStation();

    int m_0;
};

class CAMFMTunerAttribute0 {
public:
    CAMFMTunerAttribute0();

    int m_0;
    CAMFMTunerStation m_4;
};

class CSGAMFMTunerAttribute1 {
public:
    ~CSGAMFMTunerAttribute1();

    int m_0;
    CAMFMTunerStation m_4;
};

class STuneStation {
public:
    STuneStation();

    int m_0;
    int m_4;
};

CAMFMTunerAttribute0::CAMFMTunerAttribute0()
    : m_0(-1)
{
}

CSGAMFMTunerAttribute1::~CSGAMFMTunerAttribute1()
{
}

STuneStation::STuneStation()
{
    m_0 = 0;
    m_4 = 0;
}
