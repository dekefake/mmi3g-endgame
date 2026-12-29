/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringC1EPKc=0x08078040 _ZN15CFontStringListC1Ev=0x080642b0 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN25CASWDLDeviceInfoSelectionC1Ev=0x0864fc04 _ZTV25CASWDLDeviceInfoSelection=0x095b20e4 _ZN22CASWDLSelectionBaseObjC2Ev=0x086c4e2c _ZN13CASWDLAutoRunD0Ev=0x08655434 _ZTV13CASWDLAutoRun=0x095b25f4 _ZN16CAutoRunBaseDataD2Ev=0x0872830c _ZN17CAutoRunSubClientD2Ev=0x0871efb4 _ZN26CASWDLLoggingDataContainerC1EPv=0x08688698 _ZTV26CASWDLLoggingDataContainer=0x095bda50 _ZN21CSwdlLogContainerBaseC2Ev=0x0868827c _ZN17CSwdlLogItemTableC1Eii=0x08688678 _ZN29CASWDLLogPreConditionReaderV1C1Ev=0x0868ddb4 _ZTV29CASWDLLogPreConditionReaderV1=0x095be000 _ZN21CSwdlLogPreReaderBaseC2Ev=0x086cd91c _ZN15CPreReaderMapV1C1Eii=0x0868dd94 _ZN15CPreReaderSubV1C1Ev=0x086e3288 _ZN29CASWDLLogPreConditionReaderV0C1Ev=0x0868f8b8 _ZTV29CASWDLLogPreConditionReaderV0=0x095be0f4 _ZN15CPreReaderMapV0C1Eii=0x0868f898 _ZN30CASWDLLogPostConditionReaderV1C1Ev=0x0869301c _ZTV30CASWDLLogPostConditionReaderV1=0x095be250 _ZN22CSwdlLogPostReaderBaseC2Ev=0x086cda0c _ZN17CPostReaderMapV1AC1Eii=0x08692ffc _ZN17CPostReaderMapV1BC1Eii=0x08692f6c _ZN30CASWDLLogPostConditionReaderV0C1Ev=0x08695df4 _ZTV30CASWDLLogPostConditionReaderV0=0x095be348 _ZN17CPostReaderMapV0AC1Eii=0x08695dd4 _ZN17CPostReaderMapV0BC1Eii=0x08695d44 _ZN23CASWDLProcessTimerEventC1Ev=0x086a1514 _ZTV23CASWDLProcessTimerEvent=0x095c0060 _ZN17CSwdlTimerEvBase0C2Ev=0x086cc35c _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN11CSWTimerMapC1Ev=0x086a14fc _ZN13CSWTimerIdMapC1Ev=0x0861e6cc _ZN28CASWDLProcessMmiControlEventD1Ev=0x086a3ebc _ZTV28CASWDLProcessMmiControlEvent=0x095c0fe0 _ZN17CSwdlMmiCtrlBase0D2Ev=0x086c76c4 _ZN17CSwdlMmiCtrlBase1D2Ev=0x0860cba0 _ZN24CASWDLProcessingListenerD1Ev=0x086a4218 _ZTV24CASWDLProcessingListener=0x095c102c _ZN17CSwdlProcLstBase1D2Ev=0x086a4190 _ZN17CSwdlUpdateStatusD0Ev=0x086d27cc _ZN17CSwdlUpdateStatusD1Ev=0x086d281c _ZN17CSwdlUpdateStatusC1Ev=0x086d2f84 _ZTV17CSwdlUpdateStatus=0x095c9dfc _ZN17CSwdlUpdateRecordC1Eii=0x086abc70 _ZN17CSwdlUpdateRecordD1Ev=0x086abb74 */

#pragma interface

extern char s_hbEmpty[] __asm__("d_09a31390");
struct CHBString { CHBString() : m_s(s_hbEmpty) {} CHBString(const char *); ~CHBString(); char *m_s; };
struct CFontStringList { CFontStringList(); char m_d[16]; };
struct CASWDLString { CASWDLString(); ~CASWDLString(); int m_d[3]; };

struct CASWDLSelectionBaseObj { CASWDLSelectionBaseObj(); virtual ~CASWDLSelectionBaseObj(); int m_4; };
class CASWDLDeviceInfoSelection : public CASWDLSelectionBaseObj {
public:
    CASWDLDeviceInfoSelection();
private:
    CFontStringList m_list0;
    CFontStringList m_list1;
    CHBString m_str0;
    CHBString m_str1;
};

extern int g_autoRunFlag0 __asm__("d_09a38454");
extern int g_autoRunFlag1 __asm__("d_09a38458");
struct CAutoRunBaseData { virtual ~CAutoRunBaseData(); char m_p[12]; };
struct CAutoRunBase1 { virtual void b1_0(); virtual void b1_1(); virtual void b1_2(); virtual void b1_3(); char m_p[8]; };
struct CAutoRunSubClient { virtual ~CAutoRunSubClient(); virtual void sc0(); virtual void sc1(); virtual void sc2(); virtual void sc3(); virtual void sc4(); virtual void sc5(); virtual void sc6(); virtual void sc7(); virtual void sc8(); virtual void sc9(); virtual void sc10(); virtual void sc11(); virtual void sc12(); virtual void sc13(); virtual void sc14(); virtual void sc15(); virtual void sc16(); virtual void sc17(); virtual void sc18(); virtual void sc19(); virtual void sc20(); virtual void sc21(); virtual void sc22(); virtual void sc23(); virtual void sc24(); virtual void sc25(); virtual void sc26(); virtual void sc27(); virtual void sc28(); virtual void sc29(); virtual void sc30(); virtual void sc31(); virtual void sc32(); char m_p[12]; };
struct CAutoRunBase3 { virtual void b3_0(); };
class CASWDLAutoRun : public CAutoRunBaseData, public CAutoRunBase1, public CAutoRunSubClient, public CAutoRunBase3 {
public:
    virtual ~CASWDLAutoRun();
    virtual void ar0(); virtual void ar1(); virtual void ar2(); virtual void ar3(); virtual void ar4(); virtual void ar5(); virtual void ar6(); virtual void ar7(); virtual void ar8(); virtual void ar9(); virtual void ar10(); virtual void ar11(); virtual void ar12(); virtual void ar13(); virtual void ar14(); virtual void ar15(); virtual void ar16(); virtual void ar17(); virtual void ar18(); virtual void ar19(); virtual void ar20(); virtual void ar21(); virtual void ar22(); virtual void ar23(); virtual void ar24(); virtual void ar25(); virtual void ar26(); virtual void ar27(); virtual void ar28(); virtual void ar29(); virtual void ar30(); virtual void ar31(); virtual void ar32(); virtual void ar33(); virtual void ar34(); virtual void ar35(); virtual void ar36(); virtual void ar37(); virtual void ar38(); virtual void ar39(); virtual void ar40(); virtual void ar41(); virtual void ar42(); virtual void ar43(); virtual void ar44(); virtual void ar45(); virtual void ar46(); virtual void ar47(); virtual void ar48(); virtual void ar49(); virtual void ar50(); virtual void ar51(); virtual void ar52(); virtual void ar53(); virtual void ar54(); virtual void ar55(); virtual void ar56(); virtual void ar57(); virtual void ar58(); virtual void ar59(); virtual void ar60(); virtual void ar61(); virtual void ar62(); virtual void ar63(); virtual void ar64(); virtual void ar65(); virtual void ar66(); virtual void ar67(); virtual void ar68(); virtual void ar69();
};

struct CSwdlLogContainerBase { CSwdlLogContainerBase(); virtual ~CSwdlLogContainerBase(); char m_p[12]; };
struct CSwdlLogItemTable { CSwdlLogItemTable(int, int); char m_d[20]; };
class CASWDLLoggingDataContainer : public CSwdlLogContainerBase {
public:
    CASWDLLoggingDataContainer(void *arg);
    void reset() __asm__("FUN_08686564");
private:
    CASWDLString m_s0;
    int m_v0, m_v1, m_v2;
    CASWDLString m_s1, m_s2, m_s3, m_s4, m_s5;
    CSwdlLogItemTable m_table;
    CASWDLString m_s6;
    void *m_arg;
    int m_z[8];
};

struct CSwdlLogPreReaderBase { CSwdlLogPreReaderBase(); virtual ~CSwdlLogPreReaderBase(); char m_p[8]; };
struct CPreReaderSubBase { virtual void sr0(); };
struct CPreReaderMapV1 { CPreReaderMapV1(int, int); ~CPreReaderMapV1(); char m_d[20]; };
struct CPreReaderMapV0 { CPreReaderMapV0(int, int); ~CPreReaderMapV0(); char m_d[20]; };
struct CPreReaderSubV1 { CPreReaderSubV1(); ~CPreReaderSubV1(); int m_d; };
class CASWDLLogPreConditionReaderV1 : public CSwdlLogPreReaderBase, public CPreReaderSubBase {
public:
    CASWDLLogPreConditionReaderV1();
    virtual void pr0(); virtual void pr1(); virtual void pr2(); virtual void pr3(); virtual void pr4(); virtual void pr5(); virtual void pr6(); virtual void pr7(); virtual void pr8(); virtual void pr9(); virtual void pr10(); virtual void pr11(); virtual void pr12(); virtual void pr13(); virtual void pr14(); virtual void pr15(); virtual void pr16(); virtual void pr17(); virtual void pr18(); virtual void pr19(); virtual void pr20(); virtual void pr21(); virtual void pr22(); virtual void pr23(); virtual void pr24(); virtual void pr25(); virtual void pr26(); virtual void pr27();
private:
    CPreReaderMapV1 m_map;
    signed char m_f0, m_f1, m_f2;
    int m_state;
    int m_err;
    CPreReaderSubV1 m_sub;
};
class CASWDLLogPreConditionReaderV0 : public CSwdlLogPreReaderBase, public CPreReaderSubBase {
public:
    CASWDLLogPreConditionReaderV0();
    virtual void pr0(); virtual void pr1(); virtual void pr2(); virtual void pr3(); virtual void pr4(); virtual void pr5(); virtual void pr6(); virtual void pr7(); virtual void pr8(); virtual void pr9(); virtual void pr10(); virtual void pr11(); virtual void pr12(); virtual void pr13(); virtual void pr14(); virtual void pr15(); virtual void pr16(); virtual void pr17(); virtual void pr18(); virtual void pr19(); virtual void pr20(); virtual void pr21(); virtual void pr22(); virtual void pr23(); virtual void pr24(); virtual void pr25(); virtual void pr26(); virtual void pr27();
private:
    CPreReaderMapV0 m_map;
    signed char m_f0, m_f1, m_f2;
    int m_state;
    int m_err;
    CPreReaderSubV1 m_sub;
};

struct CSwdlLogPostReaderBase { CSwdlLogPostReaderBase(); virtual ~CSwdlLogPostReaderBase(); char m_p[8]; };
struct CPostReaderMapV1A { CPostReaderMapV1A(int, int); char m_d[20]; };
struct CPostReaderMapV1B { CPostReaderMapV1B(int, int); char m_d[20]; };
struct CPostReaderMapV0A { CPostReaderMapV0A(int, int); char m_d[20]; };
struct CPostReaderMapV0B { CPostReaderMapV0B(int, int); char m_d[20]; };
class CASWDLLogPostConditionReaderV1 : public CSwdlLogPostReaderBase {
public:
    CASWDLLogPostConditionReaderV1();
private:
    CPostReaderMapV1A m_mapA;
    CPostReaderMapV1B m_mapB;
    signed char m_f0, m_f1, m_f2;
    CASWDLString m_s0;
    CASWDLString m_s1;
    int m_a, m_b, m_c, m_d;
};
class CASWDLLogPostConditionReaderV0 : public CSwdlLogPostReaderBase {
public:
    CASWDLLogPostConditionReaderV0();
private:
    CPostReaderMapV0A m_mapA;
    CPostReaderMapV0B m_mapB;
    signed char m_f0, m_f1, m_f2;
    CASWDLString m_s0;
    CASWDLString m_s1;
    int m_a, m_b, m_c, m_d;
};

extern const char s_waitDLDev[] __asm__("s_095c01c8");
extern const char s_waitDevs[] __asm__("s_095c01e0");
extern const char s_delayDlAvail[] __asm__("s_095c01f4");
extern const char s_keepAlive[] __asm__("s_095c020c");
extern const char s_waitFlash[] __asm__("s_095c0220");
extern const char s_procOpen[] __asm__("s_095c0234");
extern const char s_procRead[] __asm__("s_095c024c");
extern const char s_abortDev[] __asm__("s_095c0264");
extern const char s_delayCdErr[] __asm__("s_095c0278");
extern const char s_reboot[] __asm__("s_095c029c");
extern const char s_waitStartApp[] __asm__("s_095c02ac");
extern const char s_waitSendDlMode[] __asm__("s_095c02c4");
extern const char s_waitStartup[] __asm__("s_095c02dc");
struct CSwdlTimerEvBase0 { CSwdlTimerEvBase0(); virtual ~CSwdlTimerEvBase0(); };
struct CHBTimerListener { CHBTimerListener(); virtual ~CHBTimerListener(); char m_p[12]; };
struct CSWTimerMap { CSWTimerMap(); ~CSWTimerMap(); char m_d[28]; };
struct CSWTimerIdMap { CSWTimerIdMap(); ~CSWTimerIdMap(); char m_d[28]; };
class CASWDLProcessTimerEvent : public CSwdlTimerEvBase0, public CHBTimerListener {
public:
    CASWDLProcessTimerEvent();
    virtual void te0(); virtual void te1(); virtual void te2(); virtual void te3(); virtual void te4(); virtual void te5(); virtual void te6(); virtual void te7(); virtual void te8(); virtual void te9(); virtual void te10(); virtual void te11(); virtual void te12(); virtual void te13(); virtual void te14(); virtual void te15(); virtual void te16(); virtual void te17(); virtual void te18(); virtual void te19(); virtual void te20(); virtual void te21(); virtual void te22(); virtual void te23(); virtual void te24(); virtual void te25(); virtual void te26(); virtual void te27(); virtual void te28(); virtual void te29(); virtual void te30(); virtual void te31();
private:
    void *m_handler;
    CSWTimerMap m_t0, m_t1, m_t2, m_t3;
    void *m_p0, *m_p1;
    CSWTimerMap m_t4, m_t5;
    void *m_p2;
    CSWTimerMap m_t6, m_t7;
    void *m_p3;
    CSWTimerMap m_t8;
    CSWTimerIdMap m_ids;
    CHBString m_n0, m_n1, m_n2, m_n3, m_n4, m_n5, m_n6, m_n7, m_n8, m_n9, m_n10, m_n11, m_n12;
};

struct CSwdlMmiCtrlBase0 { virtual ~CSwdlMmiCtrlBase0(); virtual void c0(); };
struct CSwdlMmiCtrlBase1 { virtual ~CSwdlMmiCtrlBase1(); void unsubscribe() __asm__("FUN_0860a26c"); };
class CASWDLProcessMmiControlEvent : public CSwdlMmiCtrlBase0, public CSwdlMmiCtrlBase1 {
public:
    virtual ~CASWDLProcessMmiControlEvent();
};

struct CSwdlProcLstBase1 { virtual ~CSwdlProcLstBase1(); void unsubscribe() __asm__("FUN_086a3f6c"); };
class CASWDLProcessingListener : public CSwdlMmiCtrlBase0, public CSwdlProcLstBase1 {
public:
    virtual ~CASWDLProcessingListener();
};

extern int g_swdlStatusObj __asm__("d_09ce54fc");
extern int g_swdlStatusMgr __asm__("d_09ce550c");
void unregisterUpdateStatus(int *obj) __asm__("FUN_0806e1c4");
void releaseUpdateStatus(int *obj) __asm__("FUN_0807b074");
int registerUpdateStatus(int *mgr, int *obj) __asm__("FUN_086d2cd8");
struct CSwdlUpdateRecord { CSwdlUpdateRecord(int, int); ~CSwdlUpdateRecord(); int m_d; };
class CSwdlUpdateStatus {
public:
    CSwdlUpdateStatus();
    virtual ~CSwdlUpdateStatus();
    void initStatus() __asm__("FUN_086d2728");
private:
    CSwdlUpdateRecord m_record;
};

CASWDLDeviceInfoSelection::CASWDLDeviceInfoSelection() {}
CASWDLAutoRun::~CASWDLAutoRun() { g_autoRunFlag0 = 0; g_autoRunFlag1 = 0; }
CASWDLLoggingDataContainer::CASWDLLoggingDataContainer(void *arg)
    : m_v0(0), m_v1(0), m_v2(0), m_table(1, 1), m_arg(arg)
{
    m_z[0] = 0; m_z[1] = 0; m_z[2] = 0; m_z[3] = 0; m_z[4] = 0; m_z[5] = 0; m_z[6] = 0; m_z[7] = 0;
    reset();
}
CASWDLLogPreConditionReaderV1::CASWDLLogPreConditionReaderV1() : m_map(8, 2), m_f0(0), m_f1(0), m_f2(0), m_state(1), m_err(0) {}
CASWDLLogPreConditionReaderV0::CASWDLLogPreConditionReaderV0() : m_map(8, 2), m_f0(0), m_f1(0), m_f2(0), m_state(1), m_err(0) {}
CASWDLLogPostConditionReaderV1::CASWDLLogPostConditionReaderV1() : m_mapA(8, 2), m_mapB(4, 4), m_f0(0), m_f1(0), m_f2(0), m_a(-1), m_b(0), m_c(0), m_d(255) {}
CASWDLLogPostConditionReaderV0::CASWDLLogPostConditionReaderV0() : m_mapA(8, 2), m_mapB(4, 4), m_f0(0), m_f1(0), m_f2(0), m_a(-1), m_b(0), m_c(0), m_d(255) {}
CASWDLProcessTimerEvent::CASWDLProcessTimerEvent()
    : m_handler(0), m_p0(0), m_p1(0), m_p2(0), m_p3(0),
      m_n0(s_waitDLDev), m_n1(s_waitDevs), m_n2(s_delayDlAvail), m_n3(s_keepAlive),
      m_n4(s_waitFlash), m_n5(s_procOpen), m_n6(s_procRead), m_n7(s_abortDev),
      m_n8(s_delayCdErr), m_n9(s_reboot), m_n10(s_waitStartApp), m_n11(s_waitSendDlMode), m_n12(s_waitStartup)
{
}
CASWDLProcessMmiControlEvent::~CASWDLProcessMmiControlEvent() { unsubscribe(); }
CASWDLProcessingListener::~CASWDLProcessingListener() { unsubscribe(); }
CSwdlUpdateStatus::CSwdlUpdateStatus() : m_record(1, 1) { initStatus(); registerUpdateStatus(&g_swdlStatusMgr, &g_swdlStatusObj); }
CSwdlUpdateStatus::~CSwdlUpdateStatus() { unregisterUpdateStatus(&g_swdlStatusObj); releaseUpdateStatus(&g_swdlStatusObj); }

