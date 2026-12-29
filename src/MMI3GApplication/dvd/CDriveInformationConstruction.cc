/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12SDriveStatus=0x09931450 _ZN12SDriveStatusD1Ev=0x08f6f8d8 _ZTV15CAudioDriveInfo=0x09931470 _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZTV17CDriveInformation=0x09931470 _ZN9CHBStringD1Ev=0x08077774 _ZN17CDriveInformationD1Ev=0x08f6fbb8 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN17CDriveInformationC1ERKS_=0x08f6fc68 _ZTV11CPickupInfo=0x09931480 _ZN11CPickupInfoC1Ev=0x08f6ff28 _ZN11CPickupInfoD1Ev=0x08f6ff48 _ZTV12CLoaderState=0x09931490 _ZN12CLoaderStateC1Ev=0x08f70064 _ZN12CLoaderStateD1Ev=0x08f70084 _ZN9CDriveRefC1Ev=0x08f70374 */
#include "CHBString.h"

#pragma interface

class CAudioDriveInfo {
public:
    CAudioDriveInfo();
    virtual ~CAudioDriveInfo();

    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    int m_40;
};

class CDriveInformation {
public:
    CDriveInformation(const CDriveInformation &other);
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
    int m_40;
};

class CDriveRef {
public:
    CDriveRef();

    CHBString m_0;
};

class CLoaderState {
public:
    CLoaderState();
    virtual ~CLoaderState();

    int m_4;
    int m_8;
};

class CPickupInfo {
public:
    CPickupInfo();
    virtual ~CPickupInfo();

    int m_4;
    int m_8;
};

class SDriveStatus {
public:
    virtual ~SDriveStatus();
};

SDriveStatus::~SDriveStatus()
{
}

CAudioDriveInfo::CAudioDriveInfo()
    : m_24(0), m_40(0)
{
}

CDriveInformation::~CDriveInformation()
{
}

CDriveInformation::CDriveInformation(const CDriveInformation &other)
    : m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40)
{
}

CPickupInfo::CPickupInfo()
{
    m_4 = -1;
    m_8 = 0;
}

CPickupInfo::~CPickupInfo()
{
}

CLoaderState::CLoaderState()
{
    m_4 = 0;
    m_8 = -1;
}

CLoaderState::~CLoaderState()
{
}

CDriveRef::CDriveRef()
{
}
