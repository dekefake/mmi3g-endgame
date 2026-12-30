/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CSPHCarKombiProxyC1EPKcRK10CHBChannel=0x09157ed4 _ZTV17CSPHCarKombiProxy=0x099d43d0 _ZN12Attribute100C1Ev=0x09154844 _ZN12Attribute120C1Ev=0x091548d8 _ZN12Attribute140C1Ev=0x091549ca _ZN12Attribute144C1Ev=0x09154a74 _ZN12Attribute152C1Ev=0x09154b4e _ZN12Attribute180C1Ev=0x09154c16 _ZN12Attribute244C1Ev=0x09154dfe _ZN12Attribute296C1Ev=0x09154e9a _ZN12Attribute312C1Ev=0x09154f1e _ZN12Attribute336C1Ev=0x09154fc2 _ZN12Attribute384C1Ev=0x091550dc _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09157e84");

struct Attribute100 {
    Attribute100();

    int m_0[5];
};

struct Attribute120 {
    Attribute120();

    int m_0[5];
};

struct Attribute140 {
    Attribute140();

    int m_0;
};

struct Attribute144 {
    Attribute144();

    int m_0[2];
};

struct Attribute152 {
    Attribute152();

    int m_0[7];
};

struct Attribute180 {
    Attribute180();

    int m_0[16];
};

struct Attribute244 {
    Attribute244();

    int m_0[13];
};

struct Attribute296 {
    Attribute296();

    int m_0[4];
};

struct Attribute312 {
    Attribute312();

    int m_0[6];
};

struct Attribute336 {
    Attribute336();

    int m_0[12];
};

struct Attribute384 {
    Attribute384();

    int m_0[16];
};

class CSPHCarKombiProxy : public CHBProxyBase {
public:
    CSPHCarKombiProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarKombiProxy();

private:
    Attribute100 m_100;
    Attribute120 m_120;
    Attribute140 m_140;
    Attribute144 m_144;
    Attribute152 m_152;
    Attribute180 m_180;
    Attribute244 m_244;
    Attribute296 m_296;
    Attribute312 m_312;
    Attribute336 m_336;
    Attribute384 m_384;
    CHBString m_448;
    char m_452[4];
    int m_456[23];
};

CSPHCarKombiProxy::CSPHCarKombiProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 41, attributeInfo(), m_456, 0)
{
}

CSPHCarKombiProxy *createCSPHCarKombiProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09157fec");
CSPHCarKombiProxy *createCSPHCarKombiProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHCarKombiProxy(key, channel);
}
