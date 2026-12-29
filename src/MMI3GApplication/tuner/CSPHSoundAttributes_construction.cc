/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10TrebleInfoC1Ev=0x091a9fce _ZN10VolumeInfoC1Ev=0x091aa1aa _ZN11BalanceInfoC1Ev=0x091aa056 _ZN11CAMB0e0DataC1Ev=0x091aa344 _ZN12SoundSetInfoC1Ev=0x091aa1ee _ZN13SubwooferInfoC1Ev=0x091aa0de _ZN14AudioPilotInfoC1Ev=0x091aa122 _ZN14CNavStringListC1Ev=0x080642b0 _ZN14RespVolumeInfoC1Ev=0x091a9f76 _ZN16CSPHSSSResponse2C1ER15CHBOutputStream=0x091b0f20 _ZN16SoundSetListInfoC1Ev=0x091aa2ca _ZN17SurroundLevelInfoC1Ev=0x091aa166 _ZN19CSPHSoundAttributesC1ER15CHBOutputStream=0x091aeed0 _ZN19CSPHSoundAttributesC1Ev=0x091ae84c _ZN19InputGainOffsetInfoC1Ev=0x091aa22c _ZN8BassInfoC1Ev=0x091aa012 _ZN9FaderInfoC1Ev=0x091aa09a _ZN9LowerInfoC1Ev=0x091a9f28 _ZN9RangeInfoC1Ev=0x091aa270 */
#include "CHBString.h"

class CHBOutputStream;

class LowerInfo {
public:
    LowerInfo();
    ~LowerInfo();

    char m_data0[12];
};

class RespVolumeInfo {
public:
    RespVolumeInfo();
    ~RespVolumeInfo();

    char m_data0[8];
};

class TrebleInfo {
public:
    TrebleInfo();
    ~TrebleInfo();

    char m_data0[8];
};

class BassInfo {
public:
    BassInfo();
    ~BassInfo();

    char m_data0[8];
};

class BalanceInfo {
public:
    BalanceInfo();
    ~BalanceInfo();

    char m_data0[8];
};

class FaderInfo {
public:
    FaderInfo();
    ~FaderInfo();

    char m_data0[8];
};

class SubwooferInfo {
public:
    SubwooferInfo();
    ~SubwooferInfo();

    char m_data0[8];
};

class AudioPilotInfo {
public:
    AudioPilotInfo();
    ~AudioPilotInfo();

    char m_data0[8];
};

class SurroundLevelInfo {
public:
    SurroundLevelInfo();
    ~SurroundLevelInfo();

    char m_data0[8];
};

class VolumeInfo {
public:
    VolumeInfo();
    ~VolumeInfo();

    char m_data0[8];
};

class SoundSetInfo {
public:
    SoundSetInfo();
    ~SoundSetInfo();

    char m_data0[8];
};

class InputGainOffsetInfo {
public:
    InputGainOffsetInfo();
    ~InputGainOffsetInfo();

    char m_data0[8];
};

class RangeInfo {
public:
    RangeInfo();
    ~RangeInfo();

    char m_data0[4];
};

class SoundSetListInfo {
public:
    SoundSetListInfo();
    ~SoundSetListInfo();

    char m_data0[48];
};

class CAMB0e0Data {
public:
    CAMB0e0Data();
    ~CAMB0e0Data();

    char m_data0[36];
};

class CSPHSoundAttributes {
public:
    CSPHSoundAttributes();
    CSPHSoundAttributes(CHBOutputStream &stream);

    LowerInfo m_0;
    RespVolumeInfo m_12;
    TrebleInfo m_20;
    BassInfo m_28;
    BalanceInfo m_36;
    FaderInfo m_44;
    SubwooferInfo m_52;
    AudioPilotInfo m_60;
    SurroundLevelInfo m_68;
    VolumeInfo m_76;
    SoundSetInfo m_84;
    InputGainOffsetInfo m_92;
    RangeInfo m_100;
    RangeInfo m_104;
    RangeInfo m_108;
    RangeInfo m_112;
    RangeInfo m_116;
    RangeInfo m_120;
    RangeInfo m_124;
    RangeInfo m_128;
    char m_unused132[4];
    SoundSetListInfo m_136;
    CAMB0e0Data m_184;
    RangeInfo m_220;
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CSPHSSSResponse {
public:
    char m_data0[4];
};

class CSPHSSSResponse2 {
public:
    CSPHSSSResponse2(CHBOutputStream &stream);

    CSPHSSSResponse m_0;
    CNavStringList m_4;
    CHBString m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const LowerInfo &value) __asm__("FUN_091aed20");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSSSResponse &value) __asm__("FUN_091b0e9c");

CSPHSoundAttributes::CSPHSoundAttributes()
{
}

CSPHSoundAttributes::CSPHSoundAttributes(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHSSSResponse2::CSPHSSSResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
