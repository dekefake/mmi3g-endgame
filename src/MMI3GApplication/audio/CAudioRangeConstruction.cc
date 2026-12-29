/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSoundAttribute0C1Ev=0x08392b60 _ZN11CSoundRangeC1Ev=0x08392bb6 _ZN11CSoundTableC1Ev=0x08392c04 _ZN17CSoundAttribute15C1Ev=0x08392c48 _ZN11CAudioRangeC1Ev=0x08392cc4 _ZN17CSoundAttribute12C1Ev=0x08392d08 _ZN19CSGSoundAttribute13D1Ev=0x08392d74 */

class CAudioRange {
public:
    CAudioRange();

    short m_0;
    short m_2;
};

class CSGSoundAttribute13 {
public:
    ~CSGSoundAttribute13();
};

class CSoundAttribute0 {
public:
    CSoundAttribute0();

    int m_0;
    int m_4;
    int m_8;
    short m_12;
};

class CSoundAttribute12 {
public:
    CSoundAttribute12();

    int m_0;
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

class CSoundAttribute15 {
public:
    CSoundAttribute15();

    int m_0;
    int m_4;
    int m_8;
};

class CSoundRange {
public:
    CSoundRange();

    int m_0;
    int m_4;
    short m_8;
};

class CSoundTable {
public:
    CSoundTable();

    int m_0;
    int m_4;
    int m_8;
};

CSoundAttribute0::CSoundAttribute0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 4;
    m_12 = 0;
}

CSoundRange::CSoundRange()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSoundTable::CSoundTable()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSoundAttribute15::CSoundAttribute15()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CAudioRange::CAudioRange()
{
    m_0 = 0;
    m_2 = 0;
}

CSoundAttribute12::CSoundAttribute12()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
}

CSGSoundAttribute13::~CSGSoundAttribute13()
{
}
