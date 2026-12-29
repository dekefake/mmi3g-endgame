/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CBaseB6fe4C1Ev=0x084d3cd0 _ZN10CCallLsObjC1Ev=0x08f7c480 _ZN10CTripleSubC1Ev=0x08f7bf24 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CTelNameVersionC1Ev=0x08f7c064 _ZN17CTelDeviceAddressC1Ev=0x084a7360 _ZN17CTelPhoneFeaturesC1Ev=0x08f7c134 _ZTV10CBaseB6fe4=0x0953cc60 */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    virtual void vf00();

    char m_unused4[108];
};

class CTelDeviceAddress {
public:
    CTelDeviceAddress();

    char m_data0[16];
};

class CTripleSub {
public:
    CTripleSub();

    char m_data0[24];
};

class CTelNameVersion {
public:
    CTelNameVersion();

    char m_data0[12];
};

class CCallLsObj {
public:
    CCallLsObj();

    char m_data0[164];
};

class CTelPhoneFeatures {
public:
    CTelPhoneFeatures();

    char m_data0[60];
};

class CBaseB6fe4 : public CHBStubBase {
public:
    CBaseB6fe4();

    CTelDeviceAddress m_112;
    CTripleSub m_128;
    CTelNameVersion m_152;
    CCallLsObj m_164;
    CTelPhoneFeatures m_328;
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
};

extern const char s_sGTelephonyDevicePhone[] __asm__("s_0953ce30");

CBaseB6fe4::CBaseB6fe4()
    : CHBStubBase(s_sGTelephonyDevicePhone, 108), m_388(0), m_392(0), m_396(0), m_400(0), m_404(0), m_408(0), m_412(0), m_416(0), m_420(0), m_424(0), m_428(0), m_432(0), m_436(0), m_440(0), m_444(0)
{
}
