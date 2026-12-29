/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN12TunerStationC1ERKS_=0x09073478 _ZN11TunerPresetC1Ev=0x09073888 _ZN9CHBStringD1Ev=0x08077774 _ZN24SAdditionalStationInfoHDD1Ev=0x09073ae0 _ZN12CChannelListD1Ev=0x0808588c _ZN23CSPHAMFMTunerAttribute8D1Ev=0x09073d60 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CSPHAMFMTunerAttribute8 {
public:
    ~CSPHAMFMTunerAttribute8();

    int m_0[2];
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CChannelList m_44;
};

class SAdditionalStationInfoHD {
public:
    ~SAdditionalStationInfoHD();

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class TunerPreset {
public:
    TunerPreset();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class TunerStation : public CHBString {
public:
    TunerStation(const TunerStation &other);

    int m_4;
    short m_8;
    signed char m_10;
    signed char m_11;
    int m_12;
};

TunerStation::TunerStation(const TunerStation &other)
    : CHBString(other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_10 = other.m_10;
    m_11 = other.m_11;
    m_12 = other.m_12;
}

TunerPreset::TunerPreset()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 1;
}

SAdditionalStationInfoHD::~SAdditionalStationInfoHD()
{
}

CSPHAMFMTunerAttribute8::~CSPHAMFMTunerAttribute8()
{
}
