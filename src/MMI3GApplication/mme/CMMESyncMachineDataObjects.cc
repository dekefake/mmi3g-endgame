/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CMMESyncMachineDataData=0x09602080 _ZN10CEventBaseD2Ev=0x085236ec _ZN23CMMESyncMachineDataDataD1Ev=0x087a0ffc _ZN23CMMESyncMachineDataDataD0Ev=0x087a101c _ZdlPv=0x0807e414 _ZTV19CMMESyncMachineData=0x09602090 _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN19CMMESyncMachineDataD0Ev=0x087a1114 */

#pragma interface

class CEventBase {
public:
    virtual ~CEventBase();
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CMMESyncMachineDataData : public CEventBase {
public:
    virtual ~CMMESyncMachineDataData();
};

class CMMESyncMachineData : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CMMESyncMachineData();

    int m_24;
    CMMESyncMachineDataData m_28;
};

CMMESyncMachineDataData::~CMMESyncMachineDataData()
{
}

CMMESyncMachineData::~CMMESyncMachineData()
{
    m_24 = 0;
}
