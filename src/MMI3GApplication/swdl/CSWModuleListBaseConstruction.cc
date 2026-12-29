/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSwdlDeviceStatusDataD1Ev=0x08626f14 _ZN9CHBStringD1Ev=0x08077774 _ZN17CSwdlDeviceStatusD1Ev=0x08657e1c _ZN17CSwdlModuleStatusC1Ev=0x08657e50 _ZN15CSwdlItem22DataC1Ev=0x08657e68 _ZN11SSwdlItem22C1Ev=0x08657e88 _ZTV17CSWModuleListBase=0x095b2f3c _ZN21CSWModuleListBaseDataD1Ev=0x08657ecc _ZN17CSWModuleListBaseD2Ev=0x08657f2c _ZTV15CSwdlCodeVector=0x095b2fd4 _ZN16CPersistenceDataC1Ei=0x08386b84 _ZN15CSwdlCodeVectorC1Eii=0x0865ae90 */
#include "CHBString.h"

#pragma interface

class CPersistenceData {
public:
    CPersistenceData(int value);

    int m_0;
};

class CSWModuleListBaseData {
public:
    ~CSWModuleListBaseData();

    int m_0;
};

class CSWModuleListBase {
public:
    virtual ~CSWModuleListBase();

    CSWModuleListBaseData m_4;
};

class CSwdlCodeVector {
public:
    CSwdlCodeVector(int value1, int value2);
    virtual ~CSwdlCodeVector();

    CPersistenceData m_4;
};

class CSwdlDeviceStatusData {
public:
    ~CSwdlDeviceStatusData();

    int m_0;
};

class CSwdlDeviceStatus {
public:
    ~CSwdlDeviceStatus();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlDeviceStatusData m_12;
};

class CSwdlItem22Data {
public:
    CSwdlItem22Data();

    int m_0;
};

class CSwdlModuleStatus {
public:
    CSwdlModuleStatus();

    CHBString m_0;
};

class SSwdlItem22 {
public:
    SSwdlItem22();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlItem22Data m_12;
};

CSwdlDeviceStatus::~CSwdlDeviceStatus()
{
}

CSwdlModuleStatus::CSwdlModuleStatus()
{
}

SSwdlItem22::SSwdlItem22()
{
}

CSWModuleListBase::~CSWModuleListBase()
{
}

CSwdlCodeVector::CSwdlCodeVector(int value1, int value2)
    : m_4(value1)
{
}
