/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSNCTMCTunerStub=0x09409698 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CSNCTMCTunerStubDataC1Ev=0x081b2770 _ZN21CSNCTMCTunerStubData2C1Ev=0x081b2894 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CSNCTMCTunerStubC2Ev=0x081b28b4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSNCTMCTunerStubData {
public:
    CSNCTMCTunerStubData();

    int m_0;
};

class CSNCTMCTunerStubData2 {
public:
    CSNCTMCTunerStubData2();

    int m_0;
};

class CSNCTMCTunerStub : public CHBStubBase {
public:
    CSNCTMCTunerStub();
    virtual ~CSNCTMCTunerStub();

private:
    CSNCTMCTunerStubData m_112;
    int m_116[9];
    CSNCTMCTunerStubData2 m_152;
    int m_156[14];
    CMostPayload m_212;
    int m_216[7];
    int m_244;
    int m_248;
    int m_252;
    int m_256;
    int m_260;
    int m_264;
};

extern const char textSNCTMCTuner[] __asm__("s_094096e4");

CSNCTMCTunerStub::CSNCTMCTunerStub()
    : CHBStubBase(textSNCTMCTuner, 11)
{
    m_244 = 0;
    m_248 = 0;
    m_252 = 0;
    m_256 = 0;
    m_260 = 0;
    m_264 = 0;
}
