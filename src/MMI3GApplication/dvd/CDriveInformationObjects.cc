/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12SDriveStatus=0x09931450 _ZN12SDriveStatusD0Ev=0x08f6f8f0 _ZdlPv=0x0807e414 _ZTV17CDriveInformation=0x09931470 _ZN9CHBStringD1Ev=0x08077774 _ZN17CDriveInformationD0Ev=0x08f6fc0c _ZTV11CPickupInfo=0x09931480 _ZN11CPickupInfoD0Ev=0x08f6ff60 _ZTV12CLoaderState=0x09931490 _ZN12CLoaderStateD0Ev=0x08f7009c */
#include "CHBString.h"

#pragma interface

class CDriveInformation {
public:
    virtual ~CDriveInformation();

    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
};

class CLoaderState {
public:
    virtual ~CLoaderState();
};

class CPickupInfo {
public:
    virtual ~CPickupInfo();
};

class SDriveStatus {
public:
    virtual ~SDriveStatus();
};

SDriveStatus::~SDriveStatus()
{
}

CDriveInformation::~CDriveInformation()
{
}

CPickupInfo::~CPickupInfo()
{
}

CLoaderState::~CLoaderState()
{
}
