/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV25CSGTelephonyDeviceConfigB=0x095d0d5c _ZN29CSGTelephonyDeviceConfigBBaseC2Ev=0x08fdb014 _ZN25CSGTelephonyDeviceConfigBC1Ev=0x086f1394 _ZTV25CSGTelephonyDeviceConfigA=0x095d0dac _ZN25CSGTelephonyDeviceConfigAC1Ev=0x086f14d4 _ZN9CDSIValueC1Ev=0x086f1758 _ZN15CDiagDescriptorC1Eii=0x086f176e _ZTV15CDiagParameters=0x0996f980 _ZN19CDiagParametersDataD1Ev=0x086f1eb0 _ZN19CDiagParametersBaseD2Ev=0x086f163c _ZN15CDiagParametersD1Ev=0x086f1f08 _ZN14CDiagFunctionsC1Ei=0x086f2b6c _ZN10SDiagItem2C1Ev=0x086f2b92 _ZN20CDiagDescriptorsBaseC2Ev=0x086f2c04 _ZN16CDiagDescriptorsC1Ev=0x086f2c1c */

#pragma interface

void *operator new(unsigned size) throw();

class CDSIValue {
public:
    CDSIValue();

    int m_0;
    int m_4;
};

class CDiagDescriptor {
public:
    CDiagDescriptor(int value1, int value2);

    int m_0;
    int m_4;
};

class CDiagDescriptorsBase {
public:
    CDiagDescriptorsBase();

    int m_0;
};

class CDiagDescriptors : public CDiagDescriptorsBase {
public:
    CDiagDescriptors();
};

class CDiagFunctions {
public:
    CDiagFunctions(int value);
    void init(int value7, int value) __asm__("FUN_086f2b38");
};

class CDiagParametersBase {
public:
    virtual ~CDiagParametersBase();

    int m_4;
};

class CDiagParametersData {
public:
    ~CDiagParametersData();

    int m_0;
};

class CDiagParameters : public CDiagParametersBase {
public:
    virtual ~CDiagParameters();

    CDiagParametersData m_8;
};

class CSGTelephonyDeviceConfigBBase {
public:
    CSGTelephonyDeviceConfigBBase();
    virtual ~CSGTelephonyDeviceConfigBBase();
};

class CSGTelephonyDeviceConfigA : public CSGTelephonyDeviceConfigBBase {
public:
    CSGTelephonyDeviceConfigA();
    virtual ~CSGTelephonyDeviceConfigA();
};

class CSGTelephonyDeviceConfigB : public CSGTelephonyDeviceConfigBBase {
public:
    CSGTelephonyDeviceConfigB();
    virtual ~CSGTelephonyDeviceConfigB();
};

class SDiagItem2 {
public:
    SDiagItem2();

    int m_0;
    int m_4;
};

CSGTelephonyDeviceConfigB::CSGTelephonyDeviceConfigB()
{
}

CSGTelephonyDeviceConfigA::CSGTelephonyDeviceConfigA()
{
}

CDSIValue::CDSIValue()
{
    m_0 = 0;
    m_4 = -2;
}

CDiagDescriptor::CDiagDescriptor(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CDiagParameters::~CDiagParameters()
{
}

CDiagFunctions::CDiagFunctions(int value)
{
    init(0, value);
}

SDiagItem2::SDiagItem2()
{
    m_0 = 0;
    m_4 = 0;
}

CDiagDescriptors::CDiagDescriptors()
{
}

CSGTelephonyDeviceConfigB *createCSGTelephonyDeviceConfigB() __asm__("FUN_086f13b8");
CSGTelephonyDeviceConfigB *createCSGTelephonyDeviceConfigB()
{
    return new CSGTelephonyDeviceConfigB;
}

CSGTelephonyDeviceConfigA *createCSGTelephonyDeviceConfigA() __asm__("FUN_086f14f8");
CSGTelephonyDeviceConfigA *createCSGTelephonyDeviceConfigA()
{
    return new CSGTelephonyDeviceConfigA;
}
