/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMediumListC1ERKS_=0x0876f624 _ZN11CMediumListD1Ev=0x0876e40c _ZN30CGMmeDSPIPCCommunicationWorkerC1EPKc=0x08fe98e4 _ZN30CGMmeDSPIPCCommunicationWorkerD1Ev=0x08fe9760 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x095e67a8 .LC1=0x095e750c */
#include "CHBString.h"
#include "CHBTrace.h"

class C;
class CGDSPSinkDTCPExchange;
class CGDSPSinkDTCPExchangeItem;
class CGMmeDSPIPCCommunicationWorker;
class CHBDmsSqlClient;
class CHBThread;
class CMediumList;
class CPIPodCtrl;
class CPIPodPlayerPresCtrl;
class CPMMEPlayerPresCtrl;
class CPMMEPlayerPresCtrlData;
class CPMediaListCtrl;
class CPlayerSubCtrl;

class C {
public:
    void prepare() __asm__("FUN_0876f844");

    int m_0[12];
    CHBDmsSqlClient *m_48;
};

class CMediumList {
public:
    CMediumList(const CMediumList &);
    ~CMediumList();

    int m_0[17];
};

class CPMediaListCtrl {
public:
    void vf3c() __asm__("FUN_08771438");
    void publish(CMediumList &media) __asm__("FUN_08770900");

    int m_0[27];
    CMediumList m_108;
    int m_176[168];
    int m_848;
};

class CPMMEPlayerPresCtrl {
public:
    void vfd4(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData) __asm__("FUN_0877e3a4");
    CPlayerSubCtrl &active() __asm__("FUN_0877c728");

    int m_0[2957];
    int m_11828;
};

class CPMMEPlayerPresCtrlData {
public:
    int m_0;
};

class CPlayerSubCtrl {
public:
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
    virtual void vf88(CPMMEPlayerPresCtrlData *);
};

class CPIPodCtrl {
public:
    void requestSetRating(const long long &entryID, const unsigned &rating) __asm__("FUN_0878a7b0");
    void requestFullyQualifiedName(const long long &entry) __asm__("FUN_0878a81c");
};

class CPIPodPlayerPresCtrl {
public:
    void vf4c(const long long &value, const unsigned &value2) __asm__("FUN_0878466c");
    void vf58(const long long &value) __asm__("FUN_0878472c");

    int m_0[14];
    CPIPodCtrl m_56;
};

class CGMmeDSPIPCCommunicationWorker {
public:
    CGMmeDSPIPCCommunicationWorker(const char *);
    ~CGMmeDSPIPCCommunicationWorker();

    int m_0[18];
};

class CGDSPSinkDTCPExchange {
public:
    void run(CHBThread *thread) __asm__("FUN_08fe8da0");

    CGDSPSinkDTCPExchangeItem *m_0;
};

class CGDSPSinkDTCPExchangeItem {
public:
    const char *m_0;
};

class CHBThread {
public:
    void run(CGMmeDSPIPCCommunicationWorker *worker) __asm__("FUN_08083618");
};

CHBDmsSqlClient *dmsSqlClient(const CHBString &) __asm__("FUN_08f5b488");
extern CHBTraceInfo traceMediaListCtrl __asm__("d_09cf7810");
extern CHBTraceInfo traceIPodPlayerPresCtrl2 __asm__("d_09cf8860");
extern CHBTraceInfo traceIPodPlayerPresCtrl __asm__("d_09cf886c");

void C::prepare()
{
    if (!m_48)
        m_48 = dmsSqlClient(CHBString("mme"));
}

void CPMediaListCtrl::vf3c()
{
    CHBTrace trace(&traceMediaListCtrl);
    trace.info("[Medialist] USBSDC device list changed");
    m_848 = 1;
    CMediumList mediumList(m_108);
    publish(mediumList);
}

void CPMMEPlayerPresCtrl::vfd4(CPMMEPlayerPresCtrlData *mMEPlayerPresCtrlData)
{
    m_11828 = mMEPlayerPresCtrlData->m_0;
    active().vf88(mMEPlayerPresCtrlData);
}

void CPIPodPlayerPresCtrl::vf4c(const long long &value, const unsigned &value2)
{
    CHBTrace trace(&traceIPodPlayerPresCtrl);
    m_56.requestSetRating(value, value2);
}

void CPIPodPlayerPresCtrl::vf58(const long long &value)
{
    CHBTrace trace(&traceIPodPlayerPresCtrl2);
    m_56.requestFullyQualifiedName(value);
}

void CGDSPSinkDTCPExchange::run(CHBThread *thread)
{
    CGMmeDSPIPCCommunicationWorker object(m_0->m_0);
    thread->run(&object);
}
