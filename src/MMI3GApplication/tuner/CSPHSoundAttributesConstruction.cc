/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9RangeInfoD1Ev=0x091aa2bc _ZN8SinkInfoD1Ev=0x091aa3a8 _ZN16SoundSetListInfoD1Ev=0x091aa336 _ZN19InputGainOffsetInfoD1Ev=0x091aa262 _ZN12SoundSetInfoD1Ev=0x091aa21e _ZN10VolumeInfoD1Ev=0x091aa1e0 _ZN17SurroundLevelInfoD1Ev=0x091aa19c _ZN14AudioPilotInfoD1Ev=0x091aa158 _ZN13SubwooferInfoD1Ev=0x091aa114 _ZN9FaderInfoD1Ev=0x091aa0d0 _ZN11BalanceInfoD1Ev=0x091aa08c _ZN8BassInfoD1Ev=0x091aa048 _ZN10TrebleInfoD1Ev=0x091aa004 _ZN14CSoundPositionD1Ev=0x091a9fc0 _ZN9LowerInfoD2Ev=0x091a9f68 _ZN19CSPHSoundAttributesD1Ev=0x091aec14 */

class AudioPilotInfo {
public:
    ~AudioPilotInfo();

    int m_0;
};

class BalanceInfo {
public:
    ~BalanceInfo();

    int m_0;
};

class BassInfo {
public:
    ~BassInfo();

    int m_0;
};

class LowerInfo {
public:
    ~LowerInfo();

    int m_0[3];
};

class RangeInfo {
public:
    ~RangeInfo();

    int m_0;
};

class SinkInfo {
public:
    ~SinkInfo();

    int m_0;
};

class SoundSetListInfo {
public:
    ~SoundSetListInfo();

    int m_0;
};

class InputGainOffsetInfo {
public:
    ~InputGainOffsetInfo();

    int m_0;
};

class SoundSetInfo {
public:
    ~SoundSetInfo();

    int m_0;
};

class VolumeInfo {
public:
    ~VolumeInfo();

    int m_0;
};

class SurroundLevelInfo {
public:
    ~SurroundLevelInfo();

    int m_0;
};

class SubwooferInfo {
public:
    ~SubwooferInfo();

    int m_0;
};

class FaderInfo {
public:
    ~FaderInfo();

    int m_0;
};

class TrebleInfo {
public:
    ~TrebleInfo();

    int m_0;
};

class CSoundPosition {
public:
    ~CSoundPosition();

    int m_0;
};

class CSPHSoundAttributes : public LowerInfo {
public:
    ~CSPHSoundAttributes();

private:
    CSoundPosition m_12;
    int m_16;
    TrebleInfo m_20;
    int m_24;
    BassInfo m_28;
    int m_32;
    BalanceInfo m_36;
    int m_40;
    FaderInfo m_44;
    int m_48;
    SubwooferInfo m_52;
    int m_56;
    AudioPilotInfo m_60;
    int m_64;
    SurroundLevelInfo m_68;
    int m_72;
    VolumeInfo m_76;
    int m_80;
    SoundSetInfo m_84;
    int m_88;
    InputGainOffsetInfo m_92;
    int m_96;
    RangeInfo m_100;
    RangeInfo m_104;
    RangeInfo m_108;
    RangeInfo m_112;
    RangeInfo m_116;
    RangeInfo m_120;
    RangeInfo m_124;
    RangeInfo m_128;
    int m_132;
    SoundSetListInfo m_136;
    int m_140[11];
    SinkInfo m_184;
    int m_188[8];
    RangeInfo m_220;
};

CSPHSoundAttributes::~CSPHSoundAttributes()
{
}
