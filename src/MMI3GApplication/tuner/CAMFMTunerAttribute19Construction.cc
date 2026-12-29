/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12STuneStationC2Ev=0x08445f9c _ZN20CAMFMTunerAttribute8C1Ev=0x08446000 _ZN22CSGAMFMTunerAttribute6D1Ev=0x0844605c _ZN20CAMFMTunerAttribute3C2Ev=0x08446330 _ZN21CAMFMTunerAttribute19C1Ev=0x08446828 */

class CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute3();

    int m_0;
};

class CAMFMTunerAttribute19 : public CAMFMTunerAttribute3 {
public:
    CAMFMTunerAttribute19();
};

class STuneStation {
public:
    STuneStation();

    int m_0[2];
};

class CAMFMTunerAttribute8 : public STuneStation {
public:
    CAMFMTunerAttribute8();

    int m_8;
    int m_12;
    int m_16;
};

class CSGAMFMTunerAttribute6 {
public:
    ~CSGAMFMTunerAttribute6();
};

CAMFMTunerAttribute8::CAMFMTunerAttribute8()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CSGAMFMTunerAttribute6::~CSGAMFMTunerAttribute6()
{
}

CAMFMTunerAttribute19::CAMFMTunerAttribute19()
{
}
