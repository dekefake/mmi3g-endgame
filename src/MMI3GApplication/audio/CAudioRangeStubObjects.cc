/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CAudioRangeStub=0x094e77e0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CSoundAttribute0C1Ev=0x08392b60 _ZN16CSoundAttribute1C1Ev=0x08392b28 _ZN16CSoundAttribute3C1Ev=0x08392c8c _ZN11CAudioRangeC1Ev=0x08392cc4 _ZN17CSoundAttribute12C1Ev=0x08392d08 _ZN11CSoundRangeC1Ev=0x08392bb6 _ZN11CSoundTableC1Ev=0x08392c04 _ZN17CSoundAttribute15C1Ev=0x08392c48 _ZN15CAudioRangeStubC1Ev=0x0839317c */

#pragma interface

class CAudioRange {
public:
    CAudioRange();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CSoundAttribute0 {
public:
    CSoundAttribute0();

    int m_0;
};

class CSoundAttribute1 {
public:
    CSoundAttribute1();

    int m_0;
};

class CSoundAttribute3 {
public:
    CSoundAttribute3();

    int m_0;
};

class CSoundAttribute12 {
public:
    CSoundAttribute12();

    int m_0;
};

class CSoundRange {
public:
    CSoundRange();

    int m_0;
};

class CSoundTable {
public:
    CSoundTable();

    int m_0;
};

class CSoundAttribute15 {
public:
    CSoundAttribute15();

    int m_0;
};

class CAudioRangeStub : public CHBStubBase {
public:
    CAudioRangeStub();
    virtual ~CAudioRangeStub();

private:
    CSoundAttribute0 m_108;
    int m_112[3];
    CSoundAttribute1 m_124;
    CSoundAttribute3 m_128;
    CAudioRange m_132;
    CAudioRange m_136;
    CAudioRange m_140;
    CAudioRange m_144;
    CAudioRange m_148;
    CAudioRange m_152;
    CAudioRange m_156;
    CAudioRange m_160;
    CAudioRange m_164;
    CSoundAttribute12 m_168;
    int m_172[12];
    CSoundRange m_220;
    int m_224[2];
    CSoundTable m_232;
    int m_236[2];
    CSoundAttribute15 m_244;
    int m_248[2];
    CSoundRange m_256;
    int m_260[2];
    CSoundTable m_268;
    int m_272[2];
    CSoundRange m_280;
    int m_284[2];
    CSoundRange m_292;
    int m_296[2];
    CSoundTable m_304;
    int m_308[2];
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
    int m_336;
    int m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
    int m_384;
    int m_388;
    int m_392;
    int m_396;
    int m_400;
};

extern const char textSPAudioManagement[] __asm__("s_094e78d8");

CAudioRangeStub::CAudioRangeStub()
    : CHBStubBase(textSPAudioManagement, 54)
{
    m_316 = 0;
    m_320 = 0;
    m_324 = 0;
    m_328 = 0;
    m_332 = 0;
    m_336 = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_352 = 0;
    m_356 = 0;
    m_360 = 0;
    m_364 = 0;
    m_368 = 0;
    m_372 = 0;
    m_376 = 0;
    m_380 = 0;
    m_384 = 0;
    m_388 = 0;
    m_392 = 0;
    m_396 = 0;
    m_400 = 0;
}
