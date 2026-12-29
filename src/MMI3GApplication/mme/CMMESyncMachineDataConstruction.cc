/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMMESyncMachineData=0x09602090 _ZN23CMMESyncMachineDataDataD1Ev=0x087a0ffc _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN19CMMESyncMachineDataD1Ev=0x087a10e0 */

#pragma interface

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CMMESyncMachineDataData {
public:
    ~CMMESyncMachineDataData();

    int m_0;
};

class CMMESyncMachineData : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CMMESyncMachineData();

private:
    int m_24;
    CMMESyncMachineDataData m_28;
};

CMMESyncMachineData::~CMMESyncMachineData()
{
    m_24 = 0;
}
