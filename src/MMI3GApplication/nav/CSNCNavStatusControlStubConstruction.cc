/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CSNCNavStatusControlStub=0x0986cbf8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CNavVersionInfoC1Ev=0x081cbdac _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN17CNavCharacterSetsC1Ev=0x08e3f498 _ZN17CNavMetricSystemsC1Ev=0x08e38b28 _ZN11SNavVersionC1Ev=0x081cbe84 _ZN12CNavDateTimeC1Ev=0x08e3e8a4 _ZN17SNavMdbUpdateInfoC1Ev=0x081cbefe _ZN24CSNCNavStatusControlStubC2Ev=0x08e4e488 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CNavCharacterSets {
public:
    CNavCharacterSets();

    int m_0;
};

class CNavDateTime {
public:
    CNavDateTime();

    int m_0;
};

class CNavMetricSystems {
public:
    CNavMetricSystems();

    int m_0;
};

class CNavSpeechLanguages {
public:
    CNavSpeechLanguages(int value);

    int m_0;
};

class CNavVersionInfo {
public:
    CNavVersionInfo();

    int m_0;
};

class SNavVersion {
public:
    SNavVersion();

    int m_0;
};

class SNavMdbUpdateInfo {
public:
    SNavMdbUpdateInfo();

    int m_0;
};

class CSNCNavStatusControlStub : public CHBStubBase {
public:
    CSNCNavStatusControlStub();
    virtual ~CSNCNavStatusControlStub();

private:
    CNavVersionInfo m_112;
    int m_116[6];
    CNavSpeechLanguages m_140;
    int m_144[11];
    CNavSpeechLanguages m_188;
    int m_192[11];
    CNavCharacterSets m_236;
    int m_240[5];
    CNavMetricSystems m_260;
    int m_264[5];
    SNavVersion m_284;
    int m_288;
    CNavDateTime m_292;
    int m_296[4];
    SNavMdbUpdateInfo m_312;
    int m_316[2];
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
};

extern const char textSNCNavStatusControl[] __asm__("s_0986ccb4");

CSNCNavStatusControlStub::CSNCNavStatusControlStub()
    : CHBStubBase(textSNCNavStatusControl, 31), m_140(16), m_188(16)
{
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
}
