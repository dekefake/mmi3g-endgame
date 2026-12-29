/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBWavePlayerBase=0x09559150 _ZN17CHBWavePlayerBaseC2Ev=0x0854b89c _ZN17CHBWavePlayerBaseD2Ev=0x0854b8b4 _ZTV13CHBWPLJobData=0x095571c8 _ZN13CHBWaveStreamD1Ev=0x0854ecd4 _ZN13CHBWPLJobDataD1Ev=0x0854ba38 _ZTV11SWaveLimits=0x095571d8 _ZN11SWaveLimitsC1Ev=0x0854bc54 _ZN11SWaveLimitsD1Ev=0x0854bc84 */

#pragma interface

class CHBWaveStream {
public:
    ~CHBWaveStream();

    int m_0;
};

class CHBWPLJobData {
public:
    virtual ~CHBWPLJobData();

    CHBWaveStream m_4;
    int m_8[14];
    int m_64;
};

class CHBWavePlayerBase {
public:
    CHBWavePlayerBase();
    virtual ~CHBWavePlayerBase();
};

class SWaveLimits {
public:
    SWaveLimits();
    virtual ~SWaveLimits();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CHBWavePlayerBase::CHBWavePlayerBase()
{
}

CHBWavePlayerBase::~CHBWavePlayerBase()
{
}

CHBWPLJobData::~CHBWPLJobData()
{
    m_64 = 0;
}

SWaveLimits::SWaveLimits()
{
    m_4 = -1;
    m_8 = -1;
    m_12 = -1;
    m_16 = -1;
    m_20 = -1;
    m_24 = -1;
    m_28 = -1;
    m_32 = -1;
    m_36 = -1;
    m_40 = -1;
    m_44 = -1;
}

SWaveLimits::~SWaveLimits()
{
}
