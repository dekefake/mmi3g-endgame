/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostDeviceBlockC2EhjPvS0_S0_=0x0808fc4c _ZTV16CDiagnosisFblock=0x095e0f5c _ZN16CDiagnosisFblockC1EhjPvS0_S0_=0x0874ce94 _ZN19CDiagnosisFunction1C1Ev=0x0874c62c _ZN19CDiagnosisFunction2C1Ev=0x0874c7f8 _ZN19CDiagnosisFunction3C1Ev=0x0874ca08 _ZN19CDiagnosisFunction4C1Ev=0x0874cc4c */
#pragma interface

#include "CPhonebookDeviceBlock.h"

class CDiagnosisFunction1 : public CMostPropertyBase {
public:
    CDiagnosisFunction1();

private:
    int m_data[106];
};

class CDiagnosisFunction2 : public CMostPropertyBase {
public:
    CDiagnosisFunction2();

private:
    int m_data[112];
};

class CDiagnosisFunction3 : public CMostPropertyBase {
public:
    CDiagnosisFunction3();

private:
    int m_data[118];
};

class CDiagnosisFunction4 : public CMostPropertyBase {
public:
    CDiagnosisFunction4();

private:
    int m_data[100];
};

class CDiagnosisFblock : public CMostDeviceBlock {
public:
    CDiagnosisFblock(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CDiagnosisFblock();

private:
    void registerProperties(unsigned char id, void *existing) __asm__("FUN_0874ce34");

    CDiagnosisFunction1 m_function1;
    CDiagnosisFunction2 m_function2;
    CDiagnosisFunction3 m_function3;
    CDiagnosisFunction4 m_function4;
};

CDiagnosisFblock::CDiagnosisFblock(unsigned char id, unsigned instance, void *device, void *client, void *existing)
    : CMostDeviceBlock(id, instance, device, client, existing)
{
    registerProperties(id, existing);
}
