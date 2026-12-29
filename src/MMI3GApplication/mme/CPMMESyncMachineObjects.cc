/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMMESyncMachine=0x09601dd0 _ZN12CDisplayableD1Ev=0x08523fc4 _ZN19CMMESyncMachineDataD1Ev=0x087a10e0 _ZN19CMMESyncMachineBaseD2Ev=0x087a0bb8 _ZN16CPMMESyncMachineD0Ev=0x087a0d04 _ZdlPv=0x0807e414 */

#pragma interface

class CDisplayable {
public:
    ~CDisplayable();

    int m_0;
};

class CMMESyncMachineBase {
public:
    virtual ~CMMESyncMachineBase();
};

class CMMESyncMachineData {
public:
    ~CMMESyncMachineData();

    int m_0;
};

class CPMMESyncMachine : public CMMESyncMachineBase {
public:
    virtual ~CPMMESyncMachine();

private:
    CMMESyncMachineData m_4;
    int m_8[13];
    CDisplayable m_60;
};

CPMMESyncMachine::~CPMMESyncMachine()
{
}
