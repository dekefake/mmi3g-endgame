/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CCallLsObjC1Ev=0x08f7c480 _ZN10CHBString2C1EP5SData=0x08078040 _ZN10CTripleSubC1Ev=0x08f7bf24 _ZN12CGPRSContextC1Ev=0x08f7bbd8 _ZN13CListA54Data2C1Ev=0x084b2308 _ZN13CListB54Data2C1Ev=0x084b2320 _ZN13CListC54Data2C1Ev=0x084b2338 _ZN13CListD54Data2C1Ev=0x084b2350 _ZN13CListE54Data2C1Ev=0x084b2368 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CTelNameVersionC1Ev=0x08f7c064 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN8CallInfoC1ERKS_=0x08f7cbb8 */
class SData2;
class SData3;
class SData;
class CBTQuad;
class CBTQuad2;
class CHBString;

class CHBString2 {
public:
    CHBString2(SData *);
    ~CHBString2();

    char m_data0[4];
};

class CGPRSContext {
public:
    CGPRSContext();

    int m_0;
    CHBString2 m_4;
    CHBString2 m_8;
    CHBString2 m_12;
    int m_16;
    int m_20;
};

class CTripleSub {
public:
    CTripleSub();

    CHBString2 m_0;
    CHBString2 m_4;
    CHBString2 m_8;
    int m_12;
    int m_16;
};

class CTelNameVersion {
public:
    CTelNameVersion();

    CHBString2 m_0;
    CHBString2 m_4;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    char m_data0[16];
};

class CListA54Data2 {
public:
    CListA54Data2();
    ~CListA54Data2();

    char m_data0[16];
};

class CListB54Data2 {
public:
    CListB54Data2();
    ~CListB54Data2();

    char m_data0[16];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CListC54Data2 {
public:
    CListC54Data2();
    ~CListC54Data2();

    char m_data0[16];
};

class CListD54Data2 {
public:
    CListD54Data2();
    ~CListD54Data2();

    char m_data0[16];
};

class CListE54Data2 {
public:
    CListE54Data2();
    ~CListE54Data2();

    char m_data[4];
};

class CCallLsObj {
public:
    CCallLsObj();

    CPersistenceIntArray m_0;
    CListA54Data2 m_16;
    CListB54Data2 m_32;
    CNavStringList m_48;
    CPersistenceIntArray m_64;
    CNavStringList m_80;
    CPersistenceIntArray m_96;
    CListC54Data2 m_112;
    CListD54Data2 m_128;
    CListE54Data2 m_144;
};

class CallInfo {
public:
    CallInfo(const CallInfo &other);
    CallInfo &operator=(const CallInfo &other) __asm__("FUN_08f7cb00");

    CPersistenceIntArray m_0;
    CListA54Data2 m_16;
    CListB54Data2 m_32;
    CNavStringList m_48;
    CPersistenceIntArray m_64;
    CNavStringList m_80;
    CPersistenceIntArray m_96;
    CListC54Data2 m_112;
    CListD54Data2 m_128;
    CListE54Data2 m_144;
};

class CPBluetoothRequest {
public:
    void listen30(const CBTQuad &btQuad, const CBTQuad2 &object) __asm__("FUN_08f82dc8");

    char m_unused0[4];
    SData2 *m_4;
};

class CHBLogDevBluetooth {
public:
    int linkPolicy() __asm__("FUN_08ff941a");

    char m_data[4];
};

class SData2 {
public:
    CHBLogDevBluetooth m_0;
};

class CGBluetoothDevListener {
public:
    void listen1(const CHBString &text) __asm__("FUN_08f8303c");

    char m_unused0[4];
    SData3 *m_4;
};

class CHBLogDevBluetooth2 {
public:
    int userFriendlyName() __asm__("FUN_08ff9316");

    char m_data[4];
};

class SData3 {
public:
    CHBLogDevBluetooth2 m_0;
};

class CBTQuad {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CBTQuad2 {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

extern SData g_data __asm__("d_09935558");
extern SData g_data2 __asm__("d_0993557c");

int update(int, int) __asm__("FUN_08f8276c");
int update2(int, int) __asm__("FUN_08f827b0");
int update3(int, int) __asm__("FUN_08f827f4");
int update4(int, int) __asm__("FUN_08f82838");
int update5(int, int) __asm__("FUN_08f8287c");
int update6(int, int) __asm__("FUN_08f828c0");
int update7(int, int) __asm__("FUN_08f82904");
int update8(int, int) __asm__("FUN_08f82948");
int ctxRelease(int) __asm__("FUN_08c6d43a");
int update9(int, const CHBString *) __asm__("FUN_08f8260c");

CGPRSContext::CGPRSContext()
    : m_0(0), m_4(&g_data), m_8(&g_data), m_12(&g_data), m_16(0), m_20(0)
{
}

CTripleSub::CTripleSub()
    : m_0(&g_data2), m_4(&g_data2), m_8(&g_data2), m_12(0), m_16(4)
{
}

CTelNameVersion::CTelNameVersion()
    : m_0(&g_data2), m_4(&g_data2)
{
}

CCallLsObj::CCallLsObj()
{
}

CallInfo::CallInfo(const CallInfo &other)
{
    *this = other;
}

void CPBluetoothRequest::listen30(const CBTQuad &btQuad, const CBTQuad2 &object)
{
    int result = m_4->m_0.linkPolicy();
    update(result, btQuad.m_0);
    int result2 = m_4->m_0.linkPolicy();
    update2(result2, btQuad.m_4);
    int result3 = m_4->m_0.linkPolicy();
    update3(result3, btQuad.m_8);
    int result4 = m_4->m_0.linkPolicy();
    update4(result4, btQuad.m_12);
    int result5 = m_4->m_0.linkPolicy();
    update5(result5, object.m_0);
    int result6 = m_4->m_0.linkPolicy();
    update6(result6, object.m_4);
    int result7 = m_4->m_0.linkPolicy();
    update7(result7, object.m_8);
    int result8 = m_4->m_0.linkPolicy();
    update8(result8, object.m_12);
    ctxRelease(m_4->m_0.linkPolicy());
}

void CGBluetoothDevListener::listen1(const CHBString &text)
{
    update9(m_4->m_0.userFriendlyName(), &text);
    ctxRelease(m_4->m_0.userFriendlyName());
}
