/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CAMB0e0=0x099d96f8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN9LowerInfoC1Ev=0x091a9f28 _ZN11Attribute12C1Ev=0x091a9f76 _ZN10TrebleInfoC1Ev=0x091a9fce _ZN8BassInfoC1Ev=0x091aa012 _ZN11Attribute36C1Ev=0x091aa056 _ZN9FaderInfoC1Ev=0x091aa09a _ZN11Attribute52C1Ev=0x091aa0de _ZN11Attribute60C1Ev=0x091aa122 _ZN11Attribute68C1Ev=0x091aa166 _ZN10VolumeInfoC1Ev=0x091aa1aa _ZN11Attribute84C1Ev=0x091aa1ee _ZN11Attribute92C1Ev=0x091aa22c _ZN9RangeInfoC1Ev=0x091aa270 _ZN16SoundSetListInfoC1Ev=0x091aa2ca _ZN11CAMB0e0DataC1Ev=0x091aa344 _ZN7CAMB0e0C2Ev=0x091aaad0 */

#pragma interface

class Attribute12 {
public:
    Attribute12();

    int m_0;
};

class Attribute36 {
public:
    Attribute36();

    int m_0;
};

class Attribute52 {
public:
    Attribute52();

    int m_0;
};

class Attribute60 {
public:
    Attribute60();

    int m_0;
};

class Attribute68 {
public:
    Attribute68();

    int m_0;
};

class Attribute84 {
public:
    Attribute84();

    int m_0;
};

class Attribute92 {
public:
    Attribute92();

    int m_0;
};

class BassInfo {
public:
    BassInfo();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class LowerInfo {
public:
    LowerInfo();

    int m_0;
};

class TrebleInfo {
public:
    TrebleInfo();

    int m_0;
};

class FaderInfo {
public:
    FaderInfo();

    int m_0;
};

class VolumeInfo {
public:
    VolumeInfo();

    int m_0;
};

class RangeInfo {
public:
    RangeInfo();

    int m_0;
};

class SoundSetListInfo {
public:
    SoundSetListInfo();

    int m_0;
};

class CAMB0e0Data {
public:
    CAMB0e0Data();

    int m_0;
};

class CAMB0e0 : public CHBStubBase {
public:
    CAMB0e0();
    virtual ~CAMB0e0();

private:
    LowerInfo m_108;
    int m_112[2];
    Attribute12 m_120;
    int m_124;
    TrebleInfo m_128;
    int m_132;
    BassInfo m_136;
    int m_140;
    Attribute36 m_144;
    int m_148;
    FaderInfo m_152;
    int m_156;
    Attribute52 m_160;
    int m_164;
    Attribute60 m_168;
    int m_172;
    Attribute68 m_176;
    int m_180;
    VolumeInfo m_184;
    int m_188;
    Attribute84 m_192;
    int m_196;
    Attribute92 m_200;
    int m_204;
    RangeInfo m_208;
    RangeInfo m_212;
    RangeInfo m_216;
    RangeInfo m_220;
    RangeInfo m_224;
    RangeInfo m_228;
    RangeInfo m_232;
    RangeInfo m_236;
    int m_240;
    SoundSetListInfo m_244;
    int m_248[11];
    CAMB0e0Data m_292;
    int m_296[7];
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
    int m_404;
    int m_408;
    int m_412;
    int m_416;
};

extern const char textSPHSound[] __asm__("s_099d9834");

CAMB0e0::CAMB0e0()
    : CHBStubBase(textSPHSound, 71)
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
}
