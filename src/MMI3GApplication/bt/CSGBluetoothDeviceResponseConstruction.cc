/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CSvcList12D1Ev=0x084804d0 _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN11CProfList08D1Ev=0x08480550 _ZN10CHistList0D1Ev=0x084805a4 _ZN26CSGBluetoothDeviceResponseD1Ev=0x0848b47c _ZN10CHistList0C1Ev=0x0847fc84 _ZN11CProfList08C1Ev=0x0847fd40 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN10CSvcList12C1Ev=0x0848012c _ZN26CSGBluetoothDeviceResponseC1Ev=0x0848b540 */
#include "CHBString.h"

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    int m_0;
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    int m_0;
};

class CHistList0 {
public:
    CHistList0();
    ~CHistList0();

    int m_0;
};

class CProfList08 {
public:
    CProfList08();
    ~CProfList08();

    int m_0;
};

class CSvcList12 {
public:
    CSvcList12();
    ~CSvcList12();

    int m_0;
};

class CSGBluetoothDeviceResponse {
public:
    CSGBluetoothDeviceResponse();
    ~CSGBluetoothDeviceResponse();

private:
    int m_0[2];
    CHistList0 m_8;
    int m_12[8];
    CProfList08 m_44;
    int m_48[3];
    CGTmcEventCodeList m_60;
    int m_64[3];
    CBTDevice m_76;
    int m_80[5];
    CSvcList12 m_100;
    int m_104[4];
    CHBString m_120;
};

CSGBluetoothDeviceResponse::~CSGBluetoothDeviceResponse()
{
}

CSGBluetoothDeviceResponse::CSGBluetoothDeviceResponse()
{
}
