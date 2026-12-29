/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CEntSourceListD1Ev=0x0838bdfc _ZN13CSurroundDataD1Ev=0x0838ea62 _ZN10CFaderDataD1Ev=0x0838ea1a _ZN12CBalanceDataD1Ev=0x0838e9ca _ZN9CBassDataD1Ev=0x0838e97a _ZN11CTrebleDataD1Ev=0x0838e92a _ZN11CVolumeDataD1Ev=0x0838e8da _ZN15CForegroundDataD1Ev=0x0838eaa8 _ZN25CSGAudioManagementPayloadD1Ev=0x08391d30 */

class CBalanceData {
public:
    ~CBalanceData();

    int m_0;
};

class CBassData {
public:
    ~CBassData();

    int m_0;
};

class CEntSourceList {
public:
    ~CEntSourceList();

    int m_0;
};

class CFaderData {
public:
    ~CFaderData();

    int m_0;
};

class CForegroundData {
public:
    ~CForegroundData();

    int m_0;
};

class CSurroundData {
public:
    ~CSurroundData();

    int m_0;
};

class CTrebleData {
public:
    ~CTrebleData();

    int m_0;
};

class CVolumeData {
public:
    ~CVolumeData();

    int m_0;
};

class CSGAudioManagementPayload {
public:
    ~CSGAudioManagementPayload();

private:
    int m_0;
    CForegroundData m_4;
    int m_8[2];
    CVolumeData m_16;
    int m_20[2];
    CTrebleData m_28;
    int m_32[2];
    CBassData m_40;
    int m_44[2];
    CBalanceData m_52;
    int m_56[2];
    CFaderData m_64;
    int m_68[2];
    CSurroundData m_76;
    int m_80[2];
    CEntSourceList m_88;
};

CSGAudioManagementPayload::~CSGAudioManagementPayload()
{
}
