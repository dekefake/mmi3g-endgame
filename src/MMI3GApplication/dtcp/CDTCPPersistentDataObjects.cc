/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CDTCPPersistentData=0x0951aff0 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN10CEventBaseD2Ev=0x085236ec _ZN19CDTCPPersistentDataD0Ev=0x08441ad8 _ZdlPv=0x0807e414 _ZTV25CTunerEngineeringDataBase=0x0951b024 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25CTunerEngineeringDataBaseD1Ev=0x08442170 _ZN25CTunerEngineeringDataBaseD0Ev=0x08442190 */

#pragma interface

#include "CHBStubBase.h"

class CEventBase {
public:
    virtual ~CEventBase();

    int m_4[5];
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CDTCPPersistentData : public CEventBase {
public:
    virtual ~CDTCPPersistentData();

    CMostPayload m_24;
    int m_28[5];
    CMostPayload m_48;
    int m_52[5];
    CMostPayload m_72;
};

class CTunerEngineeringDataBase : public CHBStubBase {
public:
    CTunerEngineeringDataBase();
    virtual ~CTunerEngineeringDataBase();
};

CDTCPPersistentData::~CDTCPPersistentData()
{
}

CTunerEngineeringDataBase::~CTunerEngineeringDataBase()
{
}
