/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CCarServiceBase=0x099d4b04 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11CHBByteListC1Ev=0x08085636 _ZN13CCarSubStatusC1Ev=0x0915fb94 _ZN12SClampSignalC1Ev=0x0915fcdc _ZN19CCarServiceBaseDataC1Ev=0x0915fd74 _ZN20CCarServiceBaseData2C1Ev=0x0915fde6 _ZN15CCarServiceBaseC2Ev=0x09160b68 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[28];
};

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CCarSubStatus {
public:
    CCarSubStatus();

    int m_0;
};

class SClampSignal {
public:
    SClampSignal();

    int m_0;
};

class CCarServiceBaseData {
public:
    CCarServiceBaseData();

    int m_0;
};

class CCarServiceBaseData2 {
public:
    CCarServiceBaseData2();

    int m_0;
};

class CCarServiceBase : public CHBStubBase {
public:
    CCarServiceBase();
    virtual ~CCarServiceBase();

private:
    CHBByteList m_116;
    int m_120[3];
    CCarSubStatus m_132;
    int m_136[15];
    SClampSignal m_196;
    int m_200[3];
    CCarServiceBaseData m_212;
    int m_216[4];
    CCarServiceBaseData2 m_232;
    int m_236[15];
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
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
};

extern const char textSPHCarService[] __asm__("s_099d4ba4");

CCarServiceBase::CCarServiceBase()
    : CHBStubBase(textSPHCarService, 26)
{
    m_296 = 0;
    m_300 = 0;
    m_304 = 0;
    m_308 = 0;
    m_312 = 0;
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
}
