/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSGAudioManagementBase=0x094e7438 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CForegroundDataC1Ev=0x0838ea70 _ZN11CVolumeDataC1Ev=0x0838e898 _ZN11CTrebleDataC1Ev=0x0838e8e8 _ZN9CBassDataC1Ev=0x0838e938 _ZN12CBalanceDataC1Ev=0x0838e988 _ZN10CFaderDataC1Ev=0x0838e9d8 _ZN13CSurroundDataC1Ev=0x0838ea28 _ZN26CAudioManagementAttribute8C1Ev=0x0838ee38 _ZN22CSGAudioManagementBaseC2Ev=0x0838f578 */

#pragma interface

class CAudioManagementAttribute8 {
public:
    CAudioManagementAttribute8();

    int m_0;
};

class CBalanceData {
public:
    CBalanceData();

    int m_0;
};

class CBassData {
public:
    CBassData();

    int m_0;
};

class CFaderData {
public:
    CFaderData();

    int m_0;
};

class CForegroundData {
public:
    CForegroundData();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CVolumeData {
public:
    CVolumeData();

    int m_0;
};

class CTrebleData {
public:
    CTrebleData();

    int m_0;
};

class CSurroundData {
public:
    CSurroundData();

    int m_0;
};

class CSGAudioManagementBase : public CHBStubBase {
public:
    CSGAudioManagementBase();
    virtual ~CSGAudioManagementBase();

private:
    CForegroundData m_112;
    int m_116[2];
    CVolumeData m_124;
    int m_128[2];
    CTrebleData m_136;
    int m_140[2];
    CBassData m_148;
    int m_152[2];
    CBalanceData m_160;
    int m_164[2];
    CFaderData m_172;
    int m_176[2];
    CSurroundData m_184;
    int m_188[2];
    CAudioManagementAttribute8 m_196;
    int m_200[6];
    int m_224;
    int m_228;
    int m_232;
    int m_236;
    int m_240;
    int m_244;
    int m_248;
    int m_252;
    int m_256;
};

extern const char textSGAudioManagement[] __asm__("s_094e751c");

CSGAudioManagementBase::CSGAudioManagementBase()
    : CHBStubBase(textSGAudioManagement, 49)
{
    m_224 = 0;
    m_228 = 0;
    m_232 = 0;
    m_236 = 0;
    m_240 = 0;
    m_244 = 0;
    m_248 = 0;
    m_252 = 0;
    m_256 = 0;
}
