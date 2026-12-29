/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CMostRecordd20LogFuncPropRecord=0x09498bd4 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropRecordD2Ev=0x08186f80 _ZN31CMostRecordd20LogFuncPropRecordD0Ev=0x083727d4 _ZdlPv=0x0807e414 _ZTV14CMostRecordd20=0x09498fc4 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN19CHBLogFuncPropArrayD2Ev=0x08c628dc _ZN14CMostRecordd20D1Ev=0x08374758 _ZN14CMostRecordd20D0Ev=0x083746b0 _ZTV30CMostRecordd20LogFuncPropArray=0x0949889c _ZN30CMostRecordd20LogFuncPropArrayD1Ev=0x083748a0 _ZN30CMostRecordd20LogFuncPropArrayD0Ev=0x083747f8 _ZTV20CMostRecordd20LogDev=0x094990a4 _ZN21CAmplifierPropertycfdD1Ev=0x08374428 _ZN21CAmplifierPropertyd18D1Ev=0x0837411c _ZN21CAmplifierPropertyd17D1Ev=0x08373e68 _ZN21CAmplifierPropertyd16D1Ev=0x08373bcc _ZN21CAmplifierPropertyd15D1Ev=0x08373914 _ZN21CAmplifierPropertyd13D1Ev=0x08373680 _ZN21CAmplifierPropertycedD1Ev=0x083733ec _ZN21CAmplifierProperty404D1Ev=0x08373154 _ZN21CAmplifierPropertyd1aD1Ev=0x08372e5c _ZN24CMostRecordd20LogDevDataD1Ev=0x0837267c _ZN19CAmplifierMethodd1dD1Ev=0x08372094 _ZN21CAmplifierPropertyd12D1Ev=0x08371d58 _ZN21CAmplifierProperty46bD1Ev=0x08371a28 _ZN21CAmplifierProperty402D1Ev=0x0837174c _ZN21CAmplifierPropertyd10D1Ev=0x08371434 _ZN1CD1Ev=0x08375570 _ZN21CAmplifierProperty203D1Ev=0x08370fd0 _ZN21CAmplifierProperty202D1Ev=0x08370cbc _ZN21CAmplifierProperty114D1Ev=0x0837098c _ZN21CAmplifierProperty113D1Ev=0x08370634 _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN20CMostRecordd20LogDevD1Ev=0x0837583c _ZN20CMostRecordd20LogDevD0Ev=0x0837568c */

#pragma interface

class CMostConnection;

class C {
public:
    ~C();

    int m_0;
};

class CAmplifierMethodd1d {
public:
    ~CAmplifierMethodd1d();

    int m_0;
};

class CAmplifierProperty113 {
public:
    ~CAmplifierProperty113();

    int m_0;
};

class CAmplifierProperty114 {
public:
    ~CAmplifierProperty114();

    int m_0;
};

class CAmplifierProperty202 {
public:
    ~CAmplifierProperty202();

    int m_0;
};

class CAmplifierProperty203 {
public:
    ~CAmplifierProperty203();

    int m_0;
};

class CAmplifierProperty402 {
public:
    ~CAmplifierProperty402();

    int m_0;
};

class CAmplifierProperty404 {
public:
    ~CAmplifierProperty404();

    int m_0;
};

class CAmplifierProperty46b {
public:
    ~CAmplifierProperty46b();

    int m_0;
};

class CAmplifierPropertyced {
public:
    ~CAmplifierPropertyced();

    int m_0;
};

class CAmplifierPropertycfd {
public:
    ~CAmplifierPropertycfd();

    int m_0;
};

class CAmplifierPropertyd10 {
public:
    ~CAmplifierPropertyd10();

    int m_0;
};

class CAmplifierPropertyd12 {
public:
    ~CAmplifierPropertyd12();

    int m_0;
};

class CAmplifierPropertyd13 {
public:
    ~CAmplifierPropertyd13();

    int m_0;
};

class CAmplifierPropertyd15 {
public:
    ~CAmplifierPropertyd15();

    int m_0;
};

class CAmplifierPropertyd16 {
public:
    ~CAmplifierPropertyd16();

    int m_0;
};

class CAmplifierPropertyd17 {
public:
    ~CAmplifierPropertyd17();

    int m_0;
};

class CAmplifierPropertyd18 {
public:
    ~CAmplifierPropertyd18();

    int m_0;
};

class CAmplifierPropertyd1a {
public:
    ~CAmplifierPropertyd1a();

    int m_0;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CHBLogFuncPropArray {
public:
    virtual ~CHBLogFuncPropArray();

    int m_4[33];
};

class CHBLogFuncPropRecord {
public:
    virtual ~CHBLogFuncPropRecord();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CMostRecordd20 : public CHBLogFuncPropArray {
public:
    virtual ~CMostRecordd20();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    int m_444[5];
    CHBParaTag m_464;
    int m_468[5];
    CHBParaTag m_488;
    int m_492[5];
    CHBParaTag m_512;
    int m_516[5];
    CHBParaTag m_536;
    int m_540[5];
    CHBParaTag m_560;
    int m_564[5];
    CHBParaTag m_584;
    int m_588[5];
    CHBRecordColumn m_608;
};

class CMostRecordd20LogDevData {
public:
    ~CMostRecordd20LogDevData();

    int m_0;
};

class CMostRecordd20LogFuncPropArray : public CHBLogFuncPropArray {
public:
    virtual ~CMostRecordd20LogFuncPropArray();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    int m_444[5];
    CHBParaTag m_464;
    int m_468[5];
    CHBParaTag m_488;
    int m_492[5];
    CHBParaTag m_512;
    int m_516[5];
    CHBParaTag m_536;
    int m_540[5];
    CHBParaTag m_560;
    int m_564[5];
    CHBParaTag m_584;
    int m_588[5];
    CHBRecordColumn m_608;
};

class CMostRecordd20LogDev : public CHBLogDevBase {
public:
    virtual ~CMostRecordd20LogDev();

    CAmplifierProperty113 m_92;
    int m_96[116];
    CAmplifierProperty114 m_560;
    int m_564[123];
    CAmplifierProperty202 m_1056;
    int m_1060[117];
    CAmplifierProperty203 m_1528;
    int m_1532[117];
    CMostRecordd20LogFuncPropArray m_2000;
    int m_2612[3];
    C m_2624;
    int m_2628[121];
    CAmplifierPropertyd10 m_3112;
    int m_3116[117];
    CAmplifierProperty402 m_3584;
    int m_3588[117];
    CAmplifierProperty46b m_4056;
    int m_4060[110];
    CAmplifierPropertyd12 m_4500;
    int m_4504[123];
    CAmplifierMethodd1d m_4996;
    int m_5000[124];
    CMostRecordd20LogDevData m_5496;
    int m_5500[268];
    CAmplifierPropertyd1a m_6572;
    int m_6576[128];
    CAmplifierProperty404 m_7088;
    int m_7092[110];
    CAmplifierPropertyced m_7532;
    int m_7536[114];
    CAmplifierPropertyd13 m_7992;
    int m_7996[110];
    CAmplifierPropertyd15 m_8436;
    int m_8440[110];
    CAmplifierPropertyd16 m_8880;
    int m_8884[114];
    CAmplifierPropertyd17 m_9340;
    int m_9344[111];
    CAmplifierPropertyd18 m_9788;
    int m_9792[110];
    CMostRecordd20 m_10232;
    int m_10844[3];
    CAmplifierPropertycfd m_10856;
};

class CMostRecordd20LogFuncPropRecord : public CHBLogFuncPropRecord {
public:
    virtual ~CMostRecordd20LogFuncPropRecord();

    CMostConnection *m_136;
    int m_140[72];
    CHBParaTag m_428;
    int m_432[5];
    CHBParaTag m_452;
    int m_456[5];
    CHBParaTag m_476;
    int m_480[5];
    CHBParaTag m_500;
    int m_504[5];
    CHBParaTag m_524;
    int m_528[5];
    CHBParaTag m_548;
    int m_552[5];
    CHBParaTag m_572;
    int m_576[5];
    CHBParaTag m_596;
    int m_600[5];
    CHBParaTag m_620;
    int m_624[5];
    CHBParaTag m_644;
    int m_648[5];
    CHBParaTag m_668;
    int m_672[5];
    CHBParaTag m_692;
    int m_696[5];
    CHBParaTag m_716;
    int m_720[5];
    CHBParaTag m_740;
    int m_744[5];
    CHBParaTag m_764;
    int m_768[5];
    CHBParaTag m_788;
    int m_792[5];
    CHBParaTag m_812;
    int m_816[5];
    CHBParaTag m_836;
    int m_840[5];
    CHBParaTag m_860;
    int m_864[5];
    CHBParaTag m_884;
    int m_888[5];
    CHBParaTag m_908;
    int m_912[5];
    CHBParaTag m_932;
    int m_936[5];
    CHBParaTag m_956;
    int m_960[5];
    CHBParaTag m_980;
    int m_984[5];
    CHBParaTag m_1004;
    int m_1008[5];
    CHBParaTag m_1028;
    int m_1032[5];
    CHBParaTag m_1052;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CMostRecordd20LogFuncPropRecord::~CMostRecordd20LogFuncPropRecord()
{
    CViewContext::current()->release(m_136);
}

CMostRecordd20::~CMostRecordd20()
{
    CViewContext::current()->release(m_136);
}

CMostRecordd20LogFuncPropArray::~CMostRecordd20LogFuncPropArray()
{
    CViewContext::current()->release(m_136);
}

CMostRecordd20LogDev::~CMostRecordd20LogDev()
{
}
