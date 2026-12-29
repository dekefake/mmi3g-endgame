/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN16CSGTelephonyStubC1Ev=0x0846c488 _ZN20CSGTelephonyStubBaseC2EPKci=0x0806f134 _ZTV16CSGTelephonyStub=0x0951d708 _ZN22CSGTelephonyStubField1C1Ev=0x08073e7c _ZN22CSGTelephonyStubField2C1Ev=0x08085636 _ZN22CSGTelephonyStubField3C1Ev=0x08414084 _ZN22CSGTelephonyStubField4C1Ev=0x08414b24 _ZN22CSGTelephonyStubField5C1Ev=0x0846b924 _ZN22CSGTelephonyStubField6C1Ev=0x0846b9c0 _ZN22CSGTelephonyStubField7C1Ev=0x08f7e2e8 */
#pragma interface

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_CSGTelephonyStubName[] __asm__("s_0951d890");
struct CSGTelephonyStubBase {
    CSGTelephonyStubBase(const char *n, int k);
    virtual ~CSGTelephonyStubBase();
};
struct CSGTelephonyStubField1 {
    CSGTelephonyStubField1();
    char m_[16];
};
struct CSGTelephonyStubField2 {
    CSGTelephonyStubField2();
    char m_[48];
};
struct CSGTelephonyStubField3 {
    CSGTelephonyStubField3();
    char m_[16];
};
struct CSGTelephonyStubField4 {
    CSGTelephonyStubField4();
    char m_[44];
};
struct CSGTelephonyStubField5 {
    CSGTelephonyStubField5();
    char m_[8];
};
struct CSGTelephonyStubField6 {
    CSGTelephonyStubField6();
    char m_[28];
};
struct CSGTelephonyStubField7 {
    CSGTelephonyStubField7();
    char m_[44];
};
struct CSGTelephonyStub : CSGTelephonyStubBase {
    CSGTelephonyStub();
    virtual ~CSGTelephonyStub();
    char m_pad4[104];
    CSGTelephonyStubField2 m_108;
    CValueBase m_156;
    char m_pad160[12];
    CSGTelephonyStubField7 m_172;
    CSGTelephonyStubField7 m_216;
    CSGTelephonyStubField7 m_260;
    CSGTelephonyStubField7 m_304;
    CSGTelephonyStubField7 m_348;
    CSGTelephonyStubField7 m_392;
    CSGTelephonyStubField1 m_436;
    CSGTelephonyStubField1 m_452;
    CSGTelephonyStubField5 m_468;
    CSGTelephonyStubField3 m_476;
    CSGTelephonyStubField6 m_492;
    CValueBase m_520;
    CSGTelephonyStubField4 m_524;
    CValueBase m_568;
    CValueBase m_572;
    CValueBase m_576;
    int m_580;
    int m_584;
    int m_588;
    int m_592;
    int m_596;
    int m_600;
    int m_604;
    int m_608;
    int m_612;
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
    int m_636;
    int m_640;
    int m_644;
    int m_648;
    int m_652;
    int m_656;
    int m_660;
    int m_664;
    int m_668;
    int m_672;
    int m_676;
    int m_680;
    int m_684;
    int m_688;
    int m_692;
    int m_696;
    int m_700;
    int m_704;
    int m_708;
    int m_712;
};

CSGTelephonyStub::CSGTelephonyStub() : CSGTelephonyStubBase(s_CSGTelephonyStubName, 84), m_580(0), m_584(0), m_588(0), m_592(0), m_596(0), m_600(0), m_604(0), m_608(0), m_612(0), m_616(0), m_620(0), m_624(0), m_628(0), m_632(0), m_636(0), m_640(0), m_644(0), m_648(0), m_652(0), m_656(0), m_660(0), m_664(0), m_668(0), m_672(0), m_676(0), m_680(0), m_684(0), m_688(0), m_692(0), m_696(0), m_700(0), m_704(0), m_708(0), m_712(0)
{
}
