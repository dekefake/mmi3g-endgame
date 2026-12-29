/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9LowerInfoC1Ev=0x091a9f28 _ZN10TrebleInfoC1Ev=0x091a9fce _ZN8BassInfoC1Ev=0x091aa012 _ZN9FaderInfoC1Ev=0x091aa09a _ZN11Attribute52C1Ev=0x091aa0de _ZN11Attribute60C1Ev=0x091aa122 _ZN11Attribute68C1Ev=0x091aa166 _ZN10VolumeInfoC1Ev=0x091aa1aa _ZN11Attribute84C1Ev=0x091aa1ee _ZN11Attribute92C1Ev=0x091aa22c _ZN9RangeInfoC1Ev=0x091aa270 _ZN16SoundSetListInfoC1Ev=0x091aa2ca _ZN8SinkInfoD1Ev=0x091aa3a8 */

class Attribute52 {
public:
    Attribute52();

    int m_0;
    short m_4;
};

class Attribute60 {
public:
    Attribute60();

    int m_0;
    short m_4;
};

class Attribute68 {
public:
    Attribute68();

    int m_0;
    short m_4;
};

class Attribute84 {
public:
    Attribute84();

    int m_0;
    int m_4;
};

class Attribute92 {
public:
    Attribute92();

    int m_0;
    short m_4;
};

class BassInfo {
public:
    BassInfo();

    int m_0;
    short m_4;
};

class FaderInfo {
public:
    FaderInfo();

    int m_0;
    short m_4;
};

class LowerInfo {
public:
    LowerInfo();

    int m_0;
    int m_4;
    short m_8;
};

class RangeInfo {
public:
    RangeInfo();

    short m_0;
    short m_2;
};

class SinkInfo {
public:
    ~SinkInfo();
};

class SoundSetListInfo {
public:
    SoundSetListInfo();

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

class TrebleInfo {
public:
    TrebleInfo();

    int m_0;
    short m_4;
};

class VolumeInfo {
public:
    VolumeInfo();

    int m_0;
    short m_4;
};

LowerInfo::LowerInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

TrebleInfo::TrebleInfo()
{
    m_0 = 0;
    m_4 = 0;
}

BassInfo::BassInfo()
{
    m_0 = 0;
    m_4 = 0;
}

FaderInfo::FaderInfo()
{
    m_0 = 0;
    m_4 = 0;
}

Attribute52::Attribute52()
{
    m_0 = 0;
    m_4 = 0;
}

Attribute60::Attribute60()
{
    m_0 = 0;
    m_4 = 0;
}

Attribute68::Attribute68()
{
    m_0 = 0;
    m_4 = 0;
}

VolumeInfo::VolumeInfo()
{
    m_0 = 0;
    m_4 = 0;
}

Attribute84::Attribute84()
{
    m_0 = 0;
    m_4 = 0;
}

Attribute92::Attribute92()
{
    m_0 = 0;
    m_4 = 0;
}

RangeInfo::RangeInfo()
{
    m_0 = 0;
    m_2 = 0;
}

SoundSetListInfo::SoundSetListInfo()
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

SinkInfo::~SinkInfo()
{
}
