/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CFaderDataC1Ev=0x0838e9d8 _ZN11CTrebleDataC1Ev=0x0838e8e8 _ZN11CVolumeDataC1Ev=0x0838e898 _ZN12CBalanceDataC1Ev=0x0838e988 _ZN13CSurroundDataC1Ev=0x0838ea28 _ZN15CForegroundDataC1Ev=0x0838ea70 _ZN26CAudioManagementAttribute8C1Ev=0x0838ee38 _ZN26CSGAudioManagementPayload2C1ER14CHBInputStream=0x08392410 _ZN26CSGAudioManagementPayload2C1Ev=0x08391e0c _ZN9CBassDataC1Ev=0x0838e938 */
class CHBInputStream;

class CForegroundData {
public:
    CForegroundData();
    ~CForegroundData();

    char m_data0[12];
};

class CVolumeData {
public:
    CVolumeData();
    ~CVolumeData();

    char m_data0[12];
};

class CTrebleData {
public:
    CTrebleData();
    ~CTrebleData();

    char m_data0[12];
};

class CBassData {
public:
    CBassData();
    ~CBassData();

    char m_data0[12];
};

class CBalanceData {
public:
    CBalanceData();
    ~CBalanceData();

    char m_data0[12];
};

class CFaderData {
public:
    CFaderData();
    ~CFaderData();

    char m_data0[12];
};

class CSurroundData {
public:
    CSurroundData();
    ~CSurroundData();

    char m_data0[12];
};

class CAudioManagementAttribute8 {
public:
    CAudioManagementAttribute8();
    ~CAudioManagementAttribute8();

    char m_data[4];
};

class CSGAudioManagementPayload {
public:
    char m_data0[4];
};

class CSGAudioManagementPayload2 {
public:
    CSGAudioManagementPayload2();
    CSGAudioManagementPayload2(CHBInputStream &stream);

    CSGAudioManagementPayload m_0;
    CForegroundData m_4;
    CVolumeData m_16;
    CTrebleData m_28;
    CBassData m_40;
    CBalanceData m_52;
    CFaderData m_64;
    CSurroundData m_76;
    CAudioManagementAttribute8 m_88;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementPayload &value) __asm__("FUN_083922f4");

CSGAudioManagementPayload2::CSGAudioManagementPayload2()
{
}

CSGAudioManagementPayload2::CSGAudioManagementPayload2(CHBInputStream &stream)
{
    stream >> m_0;
}
