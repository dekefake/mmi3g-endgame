/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMMESyncMachineData=0x09602090 _ZN20CMapScrollMapperBaseC2Ev=0x08523768 _ZN19CMMESyncMachineDataC1Eii=0x087a10a4 */

#pragma interface

class CMMESyncMachineData;

class CMapScrollMapperBase {
public:
    CMapScrollMapperBase();
    virtual ~CMapScrollMapperBase();

    int m_4[5];
};

class CMMESyncMachineDataData {
public:
    void init(CMMESyncMachineData *owner) __asm__("FUN_087a0f9c");

    int m_0;
};

class CMMESyncMachineData : public CMapScrollMapperBase {
public:
    CMMESyncMachineData(int value1, int value2);
    virtual ~CMMESyncMachineData();

private:
    int m_24;
    CMMESyncMachineDataData m_28;
};

CMMESyncMachineData::CMMESyncMachineData(int value1, int value2)
{
    m_24 = value2;
    m_28.init(this);
}
