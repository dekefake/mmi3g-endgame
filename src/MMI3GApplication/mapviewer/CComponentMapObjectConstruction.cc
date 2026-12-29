/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CGMapViewCtrl=0x093cb118 _ZN13CGMapViewCtrlD1Ev=0x0804d55c _ZN13CGMapViewCtrlD0Ev=0x0804d574 _ZdlPv=0x0807e414 _ZTV20CComponentMapObject2=0x093cb128 _ZN20CComponentMapObject2D1Ev=0x0804d62c _ZN20CComponentMapObject2D0Ev=0x0804d644 _ZN20CComponentMapObject2D2Ev=0x0804d614 _ZTV19CComponentMapObject=0x093cb0c8 _ZN19CComponentMapObjectD1Ev=0x0804d6c8 _ZN19CComponentMapObjectD0Ev=0x0804d6e0 _ZN19CComponentMapObjectD2Ev=0x086efb48 _ZTV13CPSoundDevice=0x093cb0e8 _ZN9CHBStringD1Ev=0x08077774 _ZN13CPSoundDeviceD0Ev=0x0804d72c _ZTV17CWaveDeviceConfig=0x093cb108 _ZN17CWaveDeviceConfigD0Ev=0x0804d804 */
#include "CHBString.h"

#pragma interface

class CComponentMapObject {
public:
    virtual ~CComponentMapObject();
};

class CComponentMapObject2 {
public:
    virtual ~CComponentMapObject2();
};

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();
};

class CPSoundDevice {
public:
    virtual ~CPSoundDevice();

    CHBString m_4;
    CHBString m_8;
};

class CWaveDeviceConfig {
public:
    virtual ~CWaveDeviceConfig();

    CHBString m_4;
    int m_8;
    CHBString m_12;
};

CGMapViewCtrl::~CGMapViewCtrl()
{
}

CComponentMapObject2::~CComponentMapObject2()
{
}

CComponentMapObject::~CComponentMapObject()
{
}

CPSoundDevice::~CPSoundDevice()
{
}

CWaveDeviceConfig::~CWaveDeviceConfig()
{
}
