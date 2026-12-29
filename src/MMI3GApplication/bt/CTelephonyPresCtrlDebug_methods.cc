/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CPhonePart11D1Ev=0x08987e60 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN21CCradleDiagnoseClientD2Ev=0x09199870 _ZN23CSPHTelephonyClientBaseD2Ev=0x0873084c _ZN25CSPHAddressbookClientBaseD2Ev=0x091228f4 _ZN9CBthsSmsXD0Ev=0x089852a4 _ZTV12CPhonePart11=0x096fc504 _ZTV9CBthsSmsX=0x096f8bdc _ZdlPv=0x0807e414 */
#pragma interface

class CSPHTelephonyClientBase {
public:
    virtual ~CSPHTelephonyClientBase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();

    char m_unused4[12];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[8];
};

class CCradleDiagnoseClient {
public:
    ~CCradleDiagnoseClient();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();

    char m_unused4[12];
};

class SData2 {
public:
    virtual void vf00();
};

class CBthsSmsX : public CSPHTelephonyClientBase, public SData, public CCradleDiagnoseClient, public SData2 {
public:
    virtual ~CBthsSmsX();
};

class CSPHAddressbookClientBase {
public:
    virtual ~CSPHAddressbookClientBase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();

    char m_unused4[12];
};

class SData3 {
public:
    virtual void vf00();

    char m_unused4[16];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    char m_data0[16];
};

class CPhonePart11 : public CSPHAddressbookClientBase, public SData3 {
public:
    virtual ~CPhonePart11();

    CHBSqlStringList m_36;
    CHBSqlStringList m_52;
};

class CTelephonyPresCtrlDebug {
public:
    int hold() __asm__("FUN_08824e44");
    void tracePhoneStatus() __asm__("FUN_08984b10");
    void traceActivationState() __asm__("FUN_089852f4");
    void dumpCallLists() __asm__("FUN_08985bb0");
};

extern CTelephonyPresCtrlDebug *g_value __asm__("d_09a5045c");

int hold2() __asm__("FUN_089845c4");
int tracePhoneStatus2() __asm__("FUN_08984f6c");
int traceActivationState2() __asm__("FUN_08985508");
int dumpCallLists2() __asm__("FUN_08986080");

int hold2()
{
    g_value->hold();
    return 0;
}

int tracePhoneStatus2()
{
    g_value->tracePhoneStatus();
    return 0;
}

CBthsSmsX::~CBthsSmsX()
{
}

int traceActivationState2()
{
    g_value->traceActivationState();
    return 0;
}

int dumpCallLists2()
{
    g_value->dumpCallLists();
    return 0;
}

CPhonePart11::~CPhonePart11()
{
}
