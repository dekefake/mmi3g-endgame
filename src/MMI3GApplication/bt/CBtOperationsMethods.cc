/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CBthsSMSConfigC1ERKS_=0x088303d0 _ZN14CBthsSMSConfigD1Ev=0x08830364 _ZN14CNavStringListC1Ev=0x080642b0 _ZN14CNavStringListD1Ev=0x0804d4b0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN8SBtItem6C1Ev=0x084a22f8 _ZN8SBtItem6D1Ev=0x084a1c84 _ZN8SBtItem8C1Ev=0x084a316c _ZN8SBtItem8D1Ev=0x084a3194 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9SBtItem28C1Ev=0x084b3428 _ZN9SBtItem28D1Ev=0x084b3450 _ZN9SBtItem29C1Ev=0x084b35d8 _ZN9SBtItem29D1Ev=0x084b3600 _ZN9SBtItem30C1Ev=0x084b3788 _ZN9SBtItem30D1Ev=0x084b37b0 _ZN9SBtItem31C1Ev=0x084b3938 _ZN9SBtItem31D1Ev=0x084b3960 _ZN9SBtItem32C1Ev=0x084b3ae8 _ZN9SBtItem32D1Ev=0x084b3b10 _ZN9SBtItem33C1Ev=0x084b3ce8 _ZN9SBtItem33D1Ev=0x084b3d10 .LC0=0x0951f744 .LC1=0x0951f764 .LC2=0x0951f788 .LC3=0x0951f7a8 .LC4=0x0951fbb0 .LC5=0x0965fb58 .LC6=0x09722ec0 */
#include "CHBString.h"
#include "CHBTrace.h"

class CBluetoothAddress;
class CBthsSMSConfig;
class CBthsSMSObj;
class CGcfResultStateLs45;
class CGcfResultStateLs45Member;
class CListA54;
class CListA54Member;
class CListB54;
class CListB54Member;
class CListC54;
class CListC54Member;
class CListD54;
class CListD54Member;
class CListE54;
class CListE54Member;
class CNavStringList;
class CSGBluetoothApiBase;
class SBtItem28;
class SBtItem29;
class SBtItem30;
class SBtItem31;
class SBtItem32;
class SBtItem33;
class SBtItem6;
class SBtItem6Member;
class SBtItem8;

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();
    void append(const CHBString &value) __asm__("FUN_08064d54");

    int m_0[4];
};

class CSGBluetoothApiBase {
public:
    void vf0c() __asm__("FUN_08482b00");
    void setName(const CHBString &s) __asm__("FUN_08f71bc4");
    void clearName() __asm__("FUN_08f71be0");
    void registerEventList(CNavStringList &events) __asm__("FUN_08f737f8");
};

class SBtItem6Member {
public:
    void append(SBtItem6 &) __asm__("FUN_084a4720");
};

class SBtItem6 {
public:
    SBtItem6();
    ~SBtItem6();
    void vf0c(int value) __asm__("FUN_084a52cc");

    int m_0;
    SBtItem6Member m_4;
    int m_8;
};

class SBtItem8 {
public:
    SBtItem8();
    ~SBtItem8();

    int m_0[3];
};

class CGcfResultStateLs45Member {
public:
    void append(SBtItem8 &) __asm__("FUN_084a5ecc");
};

class CGcfResultStateLs45 {
public:
    void vf0c(int value) __asm__("FUN_084a5ee8");

    int m_0;
    CGcfResultStateLs45Member m_4;
};

class SBtItem33 {
public:
    SBtItem33();
    ~SBtItem33();

    int m_0[3];
};

class CListE54Member {
public:
    void append(SBtItem33 &) __asm__("FUN_084ba17c");
    void append2(SBtItem32 &) __asm__("FUN_084ba58c");
};

class CListE54 {
public:
    void vf0c(int value) __asm__("FUN_084ba198");
    void vf0c_2(int value) __asm__("FUN_084ba5a8");

    int m_0;
    CListE54Member m_4;
};

class SBtItem32 {
public:
    SBtItem32();
    ~SBtItem32();

    int m_0[3];
};

class SBtItem31 {
public:
    SBtItem31();
    ~SBtItem31();

    int m_0[3];
};

class CListD54Member {
public:
    void append(SBtItem31 &) __asm__("FUN_084ba99c");
};

class CListD54 {
public:
    void vf0c(int value) __asm__("FUN_084ba9b8");

    int m_0;
    CListD54Member m_4;
};

class SBtItem30 {
public:
    SBtItem30();
    ~SBtItem30();

    int m_0[3];
};

class CListC54Member {
public:
    void append(SBtItem30 &) __asm__("FUN_084badac");
};

class CListC54 {
public:
    void vf0c(int value) __asm__("FUN_084badc8");

    int m_0;
    CListC54Member m_4;
};

class SBtItem29 {
public:
    SBtItem29();
    ~SBtItem29();

    int m_0[3];
};

class CListB54Member {
public:
    void append(SBtItem29 &) __asm__("FUN_084bb1bc");
};

class CListB54 {
public:
    void vf0c(int value) __asm__("FUN_084bb1d8");

    int m_0;
    CListB54Member m_4;
};

class SBtItem28 {
public:
    SBtItem28();
    ~SBtItem28();

    int m_0[3];
};

class CListA54Member {
public:
    void append(SBtItem28 &) __asm__("FUN_084bb5cc");
};

class CListA54 {
public:
    void vf0c(int value) __asm__("FUN_084bb5e8");

    int m_0;
    CListA54Member m_4;
};

class CBthsSMSConfig {
public:
    CBthsSMSConfig(const CBthsSMSConfig &);
    ~CBthsSMSConfig();

    int m_0[21];
};

class CBthsSMSObj {
public:
    void vf154(const CBthsSMSConfig &bthsSMSConfig) __asm__("FUN_08830798");
    void workEvVersion(const CBthsSMSConfig &version) __asm__("FUN_0883046c");
};

class CBluetoothAddress {
public:
    char *byteAt(int i) __asm__("FUN_089d6208");
    char &operator[](int i) __asm__("FUN_08085ef4");

    int m_0;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int doUpdate(SBtItem8 &, int) __asm__("FUN_084a4fac");
int doUpdate2(SBtItem6 &, int) __asm__("FUN_084a523c");
int doUpdate3(SBtItem33 &, int) __asm__("FUN_084b7d44");
int doUpdate4(SBtItem32 &, int) __asm__("FUN_084b7e8c");
int doUpdate5(SBtItem31 &, int) __asm__("FUN_084b7fd4");
int doUpdate6(SBtItem30 &, int) __asm__("FUN_084b811c");
int doUpdate7(SBtItem29 &, int) __asm__("FUN_084b8264");
int doUpdate8(SBtItem28 &, int) __asm__("FUN_084b83ac");
extern char s_bluetoothAddressValue[] __asm__("d_09a504dc");
extern CHBTraceInfo traceBthsSMSObj __asm__("d_09cfcfd4");

void CSGBluetoothApiBase::vf0c()
{
    CNavStringList navStringList;
    navStringList.append(CHBString("BSS_GAP_HCI_FATAL_ERROR"));
    navStringList.append(CHBString("BSS_GAP_DEVICE_DISCONNECTED"));
    navStringList.append(CHBString("BSS_GAP_PAIRING_ERROR"));
    navStringList.append(CHBString("BSS_GAP_PAIRING_COMPLETE"));
    setName(CHBString("BSS_GAP"));
    registerEventList(navStringList);
    clearName();
}

void SBtItem6::vf0c(int value)
{
    SBtItem6 btItem6;
    doUpdate2(btItem6, value);
    m_4.append(btItem6);
}

void CGcfResultStateLs45::vf0c(int value)
{
    SBtItem8 btItem8;
    doUpdate(btItem8, value);
    m_4.append(btItem8);
}

void CListE54::vf0c(int value)
{
    SBtItem33 btItem33;
    doUpdate3(btItem33, value);
    m_4.append(btItem33);
}

void CListE54::vf0c_2(int value)
{
    SBtItem32 btItem32;
    doUpdate4(btItem32, value);
    m_4.append2(btItem32);
}

void CListD54::vf0c(int value)
{
    SBtItem31 btItem31;
    doUpdate5(btItem31, value);
    m_4.append(btItem31);
}

void CListC54::vf0c(int value)
{
    SBtItem30 btItem30;
    doUpdate6(btItem30, value);
    m_4.append(btItem30);
}

void CListB54::vf0c(int value)
{
    SBtItem29 btItem29;
    doUpdate7(btItem29, value);
    m_4.append(btItem29);
}

void CListA54::vf0c(int value)
{
    SBtItem28 btItem28;
    doUpdate8(btItem28, value);
    m_4.append(btItem28);
}

void CBthsSMSObj::vf154(const CBthsSMSConfig &bthsSMSConfig)
{
    CHBTrace trace(&traceBthsSMSObj);
    trace.info("CASWDLBthsUpdate onRespVersion");
    CBthsSMSConfig bthsSMSConfig2(bthsSMSConfig);
    workEvVersion(bthsSMSConfig2);
}

char *CBluetoothAddress::byteAt(int i)
{
    if (m_0 <= i) {
        hbAssertFailed(103, "CTemicBTDeviceAddress.cpp");
        return s_bluetoothAddressValue;
    }
    return &operator[](i);
}
