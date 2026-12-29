/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 memcpy=0x08049910 _ZTV9CGDriveIf=0x094f5d68 _ZN9CGDriveIfC1EPv=0x083ca904 _ZN13CGDriveIfBaseC2EPv=0x0844b9a0 _ZTV9CBSSValue=0x09520560 _ZN9CBSSValueC1ERKS_=0x08482a5c _ZN13CBSSValueBaseC2ERKS_=0x08482a3c _ZTV22CWavePlayerServiceData=0x09556f78 _ZN22CWavePlayerServiceDataD0Ev=0x0854b3a0 _ZN19CWavePlayerBaseImplD2Ev=0x0854a6f4 _ZTV21CBluetoothRequestData=0x0958bdd0 _ZN21CBluetoothRequestDataC1Ev=0x085d1954 _ZN13CBtAddrBufferC1Ev=0x08fafdc4 _ZN13CBtServiceTagC1Ei=0x08f6edda _ZTV11CBrowserFSM=0x09656538 _ZN11CBrowserFSMD1Ev=0x0881a994 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN8CHBTimerD1Ev=0x08094ab4 _ZN15CBrowserFsmBaseD2Ev=0x0881a8f0 _ZTV19CMoveHomeProfileJob=0x0968d530 _ZN19CMoveHomeProfileJobC1EPvRKiS2_S2_=0x08890bc8 _ZN14CProfileJobRefC2EPv=0x08890920 _ZTV28CGTmcRejectedEventCodeFilter=0x0983c938 _ZN28CGTmcRejectedEventCodeFilterC1ERKiijP14CTmcFilterBase=0x08d63f18 _ZN14CTmcFilterBaseC2EjPS_=0x080f9c48 _ZN14CTmcFilterListC1ERKi=0x08d63ef0 _ZTV16CBTDeviceAddress=0x09931384 _ZN16CBTDeviceAddressC1ERKS_=0x08f6e7b4 _ZN9CByteListC1Ev=0x08085636 _ZTV29CAccessorRequestInternalEvent=0x09a14eac _ZN29CAccessorRequestInternalEventC1EPKv=0x09356dcc _ZN17CHBInternalEvent0C2Ev=0x08075b40 _ZTV15CRBDiagExecInfo=0x09a26820 _ZN15CRBDiagExecInfoC1ERKS_=0x093b07b4 _ZN15CRBDiagExecInfoC1ERK14CDiagExecAddr0RK14CDiagExecTail0s=0x093b64d8 _ZN15CRBDiagExecInfoC1Ev=0x093b657c _ZN14CDiagExecBase0C2Ev=0x093b6408 _ZN14CDiagExecAddr0C1ERKS_=0x08fd5c40 _ZN14CDiagExecAddr0C1Ev=0x08fd5a08 _ZN14CDiagExecPart0C1ERKS_=0x08fd62fc _ZN14CDiagExecPart0C1Ev=0x08fd61bc _ZN14CDiagExecTail0C1ERKS_=0x093aa780 _ZN14CDiagExecTail0C1Ei=0x093b654c */

#pragma interface

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

struct CGDriveIfBase { CGDriveIfBase(void *); virtual ~CGDriveIfBase(); char m_p[248]; };
class CGDriveIf : public CGDriveIfBase { public: CGDriveIf(void *arg); private: void *m_arg; };

struct CBSSValueBase { CBSSValueBase(const CBSSValueBase &); virtual ~CBSSValueBase(); int m_name; };
class CBSSValue : public CBSSValueBase { public: CBSSValue(const CBSSValue &other); private: int m_val; };

struct CWavePlayerBaseImpl { virtual ~CWavePlayerBaseImpl(); virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); char m_p[20]; };
struct CWavePlayerBase1 { virtual void b1_0(); virtual void b1_1(); virtual void b1_2(); virtual void b1_3(); virtual void b1_4(); virtual void b1_5(); virtual void b1_6(); virtual void b1_7(); virtual void b1_8(); virtual void b1_9(); virtual void b1_10(); virtual void b1_11(); virtual void b1_12(); virtual void b1_13(); virtual void b1_14(); virtual void b1_15(); char m_p[12]; };
struct CWavePlayerBase2 { virtual void b2_0(); };
class CWavePlayerServiceData : public CWavePlayerBaseImpl, public CWavePlayerBase1, public CWavePlayerBase2 { public: virtual ~CWavePlayerServiceData(); };

struct CBtAddrBuffer { CBtAddrBuffer(); int m_a, m_b, m_c, m_d; };
struct CBtServiceTag { CBtServiceTag(int); int m_d; };
class CBluetoothRequestData {
public:
    CBluetoothRequestData();
    virtual ~CBluetoothRequestData();
private:
    int m_4, m_8, m_12, m_16;
    CBtAddrBuffer m_buf0;
    CBtAddrBuffer m_buf1;
    CBtServiceTag m_tag;
};

struct CHBTimer { ~CHBTimer(); char m_d[20]; };
struct CHBTimerListener { virtual ~CHBTimerListener(); virtual void t0(); virtual void t1(); char m_p[12]; };
struct CBrowserFsmBase { virtual ~CBrowserFsmBase(); void stop() __asm__("FUN_0881a4bc"); char m_p[152]; };
class CBrowserFSM : public CHBTimerListener, public CBrowserFsmBase {
public:
    virtual ~CBrowserFSM();
private:
    CHBTimer m_timer0;
    CHBTimer m_timer1;
};

struct CProfileJobRef { CProfileJobRef(void *); virtual ~CProfileJobRef(); char m_p[8]; };
class CMoveHomeProfileJob : public CProfileJobRef {
public:
    CMoveHomeProfileJob(void *ctrl, const int &a, const int &b, const int &c);
private:
    int m_a, m_b, m_c;
};

struct CTmcFilterBase { CTmcFilterBase(unsigned, CTmcFilterBase *); virtual ~CTmcFilterBase(); char m_p[24]; };
struct CTmcFilterList { CTmcFilterList(const int &); char m_d[24]; };
class CGTmcRejectedEventCodeFilter : public CTmcFilterBase {
public:
    CGTmcRejectedEventCodeFilter(const int &list, int flag, unsigned mode, CTmcFilterBase *parent);
private:
    CTmcFilterList m_list;
    int m_flag;
};

struct CByteList { CByteList(); ~CByteList(); CByteList &assign(const CByteList &other) __asm__("FUN_08086194"); int m_d; };
class CBTDeviceAddress {
public:
    CBTDeviceAddress(const CBTDeviceAddress &other);
    virtual ~CBTDeviceAddress();
private:
    CByteList m_bytes;
};

struct CHBInternalEvent0 { CHBInternalEvent0(); virtual ~CHBInternalEvent0(); char m_p[16]; };
class CAccessorRequestInternalEvent : public CHBInternalEvent0 {
public:
    CAccessorRequestInternalEvent(const void *data);
private:
    char m_data[16];
};

struct CDiagExecBase0 { CDiagExecBase0(); CDiagExecBase0(const CDiagExecBase0 &) {} virtual ~CDiagExecBase0(); };
struct CDiagExecAddr0 { CDiagExecAddr0(); CDiagExecAddr0(const CDiagExecAddr0 &); ~CDiagExecAddr0(); char m_d[24]; };
struct CDiagExecPart0 { CDiagExecPart0(); CDiagExecPart0(const CDiagExecPart0 &); ~CDiagExecPart0(); char m_d[56]; };
struct CDiagExecTail0 { CDiagExecTail0(int); CDiagExecTail0(const CDiagExecTail0 &); ~CDiagExecTail0(); int m_d; };
class CRBDiagExecInfo : public CDiagExecBase0 {
public:
    CRBDiagExecInfo(const CRBDiagExecInfo &other);
    CRBDiagExecInfo(const CDiagExecAddr0 &addr, const CDiagExecTail0 &tail, short code);
    CRBDiagExecInfo();
private:
    CDiagExecAddr0 m_addr;
    CDiagExecPart0 m_part0;
    CDiagExecPart0 m_part1;
    short m_code;
    signed char m_flag;
    CDiagExecTail0 m_tail;
};

CGDriveIf::CGDriveIf(void *arg) : CGDriveIfBase(arg), m_arg(arg) {}
CBSSValue::CBSSValue(const CBSSValue &other) : CBSSValueBase(other), m_val(other.m_val) {}
CWavePlayerServiceData::~CWavePlayerServiceData() {}
CBluetoothRequestData::CBluetoothRequestData() : m_4(0), m_8(2), m_12(1), m_16(0), m_tag(2098184)
{
    m_buf0.m_a = 0; m_buf0.m_b = 0; m_buf0.m_c = 1; m_buf0.m_d = 0;
    m_buf1.m_a = 0; m_buf1.m_b = 0; m_buf1.m_c = 1; m_buf1.m_d = 0;
}
CBrowserFSM::~CBrowserFSM() { stop(); }
CMoveHomeProfileJob::CMoveHomeProfileJob(void *ctrl, const int &a, const int &b, const int &c) : CProfileJobRef(ctrl), m_a(a), m_b(b), m_c(c) {}
CGTmcRejectedEventCodeFilter::CGTmcRejectedEventCodeFilter(const int &list, int flag, unsigned mode, CTmcFilterBase *parent) : CTmcFilterBase(mode, parent), m_list(list), m_flag(flag) {}
CBTDeviceAddress::CBTDeviceAddress(const CBTDeviceAddress &other) { m_bytes.assign(other.m_bytes); }
CAccessorRequestInternalEvent::CAccessorRequestInternalEvent(const void *data) { memcpy(m_data, data, sizeof(m_data)); }
CRBDiagExecInfo::CRBDiagExecInfo(const CRBDiagExecInfo &other)
    : CDiagExecBase0(other), m_addr(other.m_addr), m_part0(other.m_part0), m_part1(other.m_part1), m_code(other.m_code), m_flag(other.m_flag), m_tail(other.m_tail) {}
CRBDiagExecInfo::CRBDiagExecInfo(const CDiagExecAddr0 &addr, const CDiagExecTail0 &tail, short code)
    : m_addr(addr), m_code(code), m_flag(-2), m_tail(tail) {}
CRBDiagExecInfo::CRBDiagExecInfo() : m_code(-1), m_flag(-2), m_tail(0) {}

