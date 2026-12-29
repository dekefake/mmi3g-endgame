/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV30CEngineeringAccessPresCtrlBase=0x096e6674 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN34CEngineeringAccessPresCtrlBaseDataD1Ev=0x089539d8 _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN27CEngineeringPendingRequestsC1Ev=0x08953af8 */
#include "CHBString.h"

#pragma interface

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CEngineeringAccessPresCtrlBaseData {
public:
    ~CEngineeringAccessPresCtrlBaseData();

    int m_0;
};

class CEngineeringAccessPresCtrlBase {
public:
    virtual ~CEngineeringAccessPresCtrlBase();

    int m_4;
    CEngineeringAccessPresCtrlBaseData m_8;
    int m_12[17];
    CHBString m_80;
    CPersistenceData m_84;
};

class CEngineeringPendingRequests {
public:
    CEngineeringPendingRequests();
    void init(int value7) __asm__("FUN_08953ac8");
};

CEngineeringAccessPresCtrlBase::~CEngineeringAccessPresCtrlBase()
{
}

CEngineeringPendingRequests::CEngineeringPendingRequests()
{
    init(1);
}
