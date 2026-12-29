/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSPHDataDisplaySAMsgDataC1ERKS_=0x090c3108 _ZN11SDDMsgSub20C1ERKS_=0x090c3028 _ZN11SDDMsgSub40C1ERKS_=0x090c303c _ZN11SDDMsgSub44C1ERKS_=0x090c3050 _ZN11SDDMsgSub48C1ERKS_=0x090c3064 _ZN11SDDMsgSub52C1ERKS_=0x090c3078 _ZN11SDDMsgSub56C1ERKS_=0x090c308c _ZN11SDDMsgSub64C1ERKS_=0x090c30b4 _ZN11SDDMsgSub68C1ERKS_=0x090c30c8 _ZN11SDDMsgSub96C1ERKS_=0x090c30f4 memcpy=0x08049910 */

struct SDDMsgSub0 {
    int m_0;
    int m_4;
};

struct SDDMsgSub20 {
    SDDMsgSub20(const SDDMsgSub20 &other);
    ~SDDMsgSub20() {}
    int m_0[4];
};

struct SDDMsgSub40 {
    SDDMsgSub40(const SDDMsgSub40 &other);
    int m_0;
};

struct SDDMsgSub44 {
    SDDMsgSub44(const SDDMsgSub44 &other);
    int m_0;
};

struct SDDMsgSub48 {
    SDDMsgSub48(const SDDMsgSub48 &other);
    int m_0;
};

struct SDDMsgSub52 {
    SDDMsgSub52(const SDDMsgSub52 &other);
    int m_0;
};

struct SDDMsgSub56 {
    SDDMsgSub56(const SDDMsgSub56 &other);
    int m_0[2];
};

struct SDDMsgSub64 {
    SDDMsgSub64(const SDDMsgSub64 &other);
    int m_0;
};

struct SDDMsgSub68 {
    SDDMsgSub68(const SDDMsgSub68 &other);
    int m_0[3];
};

struct SDDMsgSub80 {
    int m_0[4];
};

struct SDDMsgSub96 {
    SDDMsgSub96(const SDDMsgSub96 &other);
    int m_0;
};

class CSPHDataDisplaySAMsgData {
public:
    CSPHDataDisplaySAMsgData(const CSPHDataDisplaySAMsgData &other);

private:
    SDDMsgSub0 m_0;
    int m_8;
    int m_12;
    int m_16;
    SDDMsgSub20 m_20;
    signed char m_36;
    SDDMsgSub40 m_40;
    SDDMsgSub44 m_44;
    SDDMsgSub48 m_48;
    SDDMsgSub52 m_52;
    SDDMsgSub56 m_56;
    SDDMsgSub64 m_64;
    SDDMsgSub68 m_68;
    SDDMsgSub80 m_80;
    SDDMsgSub96 m_96;
};

CSPHDataDisplaySAMsgData::CSPHDataDisplaySAMsgData(const CSPHDataDisplaySAMsgData &other)
    : m_0(other.m_0),
      m_8(other.m_8),
      m_12(other.m_12),
      m_16(other.m_16),
      m_20(other.m_20),
      m_36(other.m_36),
      m_40(other.m_40),
      m_44(other.m_44),
      m_48(other.m_48),
      m_52(other.m_52),
      m_56(other.m_56),
      m_64(other.m_64),
      m_68(other.m_68),
      m_80(other.m_80),
      m_96(other.m_96)
{
}
