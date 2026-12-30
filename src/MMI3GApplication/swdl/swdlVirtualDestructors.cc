/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CSwdlFlashStatisticsD1Ev=0x086e32a4 _ZN19CSwdlObject3Member0D1Ev=0x0868f714 _ZN19CSwdlObject2Member0D1Ev=0x0868dc10 _ZTV29CASWDLLogPreConditionReaderV0=0x095be0f4 _ZN29CASWDLLogPreConditionReaderV0D1Ev=0x0868f798 _ZN40CASWDLLogPreConditionReaderV0PrimaryBaseD2Ev=0x086cd950 _ZTV29CASWDLLogPreConditionReaderV1=0x095be000 _ZN29CASWDLLogPreConditionReaderV1D1Ev=0x0868dc94 _ZN40CASWDLLogPreConditionReaderV1PrimaryBaseD2Ev=0x086cd950 */
#pragma interface

class CSwdlFlashStatistics {
public:
    ~CSwdlFlashStatistics();
    char m_0;
};

class CSwdlObject3Member0 {
public:
    ~CSwdlObject3Member0();
    char m_0;
};

class CSwdlObject2Member0 {
public:
    ~CSwdlObject2Member0();
    char m_0;
};

class CASWDLLogPreConditionReaderV0PrimaryBase {
public:
    virtual ~CASWDLLogPreConditionReaderV0PrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    char m_bpad[8];
};

class CASWDLLogPreConditionReaderV0SecondaryBase {
public:
    virtual void secVf0();
};

class CASWDLLogPreConditionReaderV0 : public CASWDLLogPreConditionReaderV0PrimaryBase, public CASWDLLogPreConditionReaderV0SecondaryBase {
public:
    virtual ~CASWDLLogPreConditionReaderV0();
    CSwdlObject3Member0 m_16;
    char m_pad17[31];
    CSwdlFlashStatistics m_48;
};

class CASWDLLogPreConditionReaderV1PrimaryBase {
public:
    virtual ~CASWDLLogPreConditionReaderV1PrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    char m_bpad[8];
};

class CASWDLLogPreConditionReaderV1SecondaryBase {
public:
    virtual void secVf0();
};

class CASWDLLogPreConditionReaderV1 : public CASWDLLogPreConditionReaderV1PrimaryBase, public CASWDLLogPreConditionReaderV1SecondaryBase {
public:
    virtual ~CASWDLLogPreConditionReaderV1();
    CSwdlObject2Member0 m_16;
    char m_pad17[31];
    CSwdlFlashStatistics m_48;
};

CASWDLLogPreConditionReaderV0::~CASWDLLogPreConditionReaderV0()
{
}

CASWDLLogPreConditionReaderV1::~CASWDLLogPreConditionReaderV1()
{
}
