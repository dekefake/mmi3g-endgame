/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBWavePlayerBase=0x09559150 _ZN17CHBWavePlayerBaseD1Ev=0x0854b8cc _ZN17CHBWavePlayerBaseD0Ev=0x0854b8e4 _ZdlPv=0x0807e414 _ZTV13CHBWPLJobData=0x095571c8 _ZN13CHBWaveStreamD1Ev=0x0854ecd4 _ZN13CHBWPLJobDataD0Ev=0x0854ba60 _ZTV11SWaveLimits=0x095571d8 _ZN11SWaveLimitsD0Ev=0x0854bc9c */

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
    virtual ~CHBWavePlayerBase();
};

class SWaveLimits {
public:
    virtual ~SWaveLimits();
};

CHBWavePlayerBase::~CHBWavePlayerBase()
{
}

CHBWPLJobData::~CHBWPLJobData()
{
    m_64 = 0;
}

SWaveLimits::~SWaveLimits()
{
}
