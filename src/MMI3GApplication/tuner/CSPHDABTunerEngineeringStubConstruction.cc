/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CSPHDABTunerEngineeringStub=0x099d5448 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10Attribute4C1Ev=0x09076d58 _ZN11Attribute36C1Ev=0x09076e44 _ZN11Attribute48C1Ev=0x09076e84 _ZN11Attribute56C1Ev=0x0916cdb4 _ZN31CSPHDABTunerEngineeringStubDataC1Ev=0x09077208 _ZN32CSPHDABTunerEngineeringStubData2C1Ev=0x0916d024 _ZN32CSPHDABTunerEngineeringStubData3C1Ev=0x0916d044 _ZN32CSPHDABTunerEngineeringStubData4C1Ev=0x0916d064 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN27CSPHDABTunerEngineeringStubC2Ev=0x0916d084 */

#pragma interface

class Attribute36 {
public:
    Attribute36();

    int m_0;
};

class Attribute4 {
public:
    Attribute4();

    int m_0;
};

class Attribute48 {
public:
    Attribute48();

    int m_0;
};

class Attribute56 {
public:
    Attribute56();

    int m_0;
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSPHDABTunerEngineeringStubData {
public:
    CSPHDABTunerEngineeringStubData();

    int m_0;
};

class CSPHDABTunerEngineeringStubData2 {
public:
    CSPHDABTunerEngineeringStubData2();

    int m_0;
};

class CSPHDABTunerEngineeringStubData3 {
public:
    CSPHDABTunerEngineeringStubData3();

    int m_0;
};

class CSPHDABTunerEngineeringStubData4 {
public:
    CSPHDABTunerEngineeringStubData4();

    int m_0;
};

class CSPHDABTunerEngineeringStub : public CHBStubBase {
public:
    CSPHDABTunerEngineeringStub();
    virtual ~CSPHDABTunerEngineeringStub();

private:
    Attribute4 m_112;
    int m_116[2];
    Attribute4 m_124;
    int m_128[4];
    Attribute36 m_144;
    int m_148[2];
    Attribute48 m_156;
    int m_160;
    Attribute56 m_164;
    int m_168[10];
    CSPHDABTunerEngineeringStubData m_208;
    int m_212[2];
    CSPHDABTunerEngineeringStubData2 m_220;
    int m_224[4];
    CSPHDABTunerEngineeringStubData3 m_240;
    int m_244[5];
    CSPHDABTunerEngineeringStubData4 m_264;
    int m_268[19];
    CGTmcEventCodeList m_344;
    int m_348[3];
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
    int m_404;
    int m_408;
    int m_412;
    int m_416;
    int m_420;
    int m_424;
    int m_428;
    int m_432;
    int m_436;
    int m_440;
    int m_444;
    int m_448;
    int m_452;
    int m_456;
    int m_460;
};

extern const char textSPHDABTunerEngineering[] __asm__("s_099d5524");

CSPHDABTunerEngineeringStub::CSPHDABTunerEngineeringStub()
    : CHBStubBase(textSPHDABTunerEngineering, 39)
{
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
    m_404 = 0;
    m_408 = 0;
    m_412 = 0;
    m_416 = 0;
    m_420 = 0;
    m_424 = 0;
    m_428 = 0;
    m_432 = 0;
    m_436 = 0;
    m_440 = 0;
    m_444 = 0;
    m_448 = 0;
    m_452 = 0;
    m_456 = 0;
    m_460 = 0;
}
