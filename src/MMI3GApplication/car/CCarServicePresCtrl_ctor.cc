/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CCarServicePresCtrlC1Ev=0x08874414 _ZTV19CCarServicePresCtrl=0x0967c628 _Znwj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CCarPresCtrlC2Ev=0x08075388 _ZN15CCarServiceBaseC2Ev=0x09160b68 _ZN19CSPHOnOffClientBaseC2EPKc=0x0871d7c4 _ZN20CPersistenceListenerC2Ev=0x0871a370 _ZN17CCarModelListenerC2Ev=0x080b44a4 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN17CCarSpeedListenerC2Ev=0x087087dc _ZN16CCarServiceStateC2Ev=0x091b780c _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 */
#pragma interface
#include "CHBTrace.h"

void *operator new(unsigned size) throw();

class CCarPresCtrl {
public:
    CCarPresCtrl();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();

private:
    int m_4[4];
};

class CCarServiceBase {
public:
    CCarServiceBase();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31();

private:
    int m_4[98];
};

class CSPHOnOffEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20();

private:
    int m_4[3];
};

class CClientObserver {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();

private:
    int m_4[2];
};

class CSPHOnOffClientBase : public CSPHOnOffEvents, public CClientObserver {
public:
    CSPHOnOffClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_0871d9ac");
};

class CPersistenceListener {
public:
    CPersistenceListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CCarModelListener {
public:
    CCarModelListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CCarSpeedListener {
public:
    CCarSpeedListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CCarServiceState {
public:
    CCarServiceState();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CCarProperty {
public:
    void addListener(CCarModelListener *listener) __asm__("FUN_08c6dc20");
};

class CCarServiceModel {
public:
    CCarProperty *serviceKey() __asm__("FUN_091f79ec");
    CCarProperty *serviceDistance() __asm__("FUN_091f7a12");
    CCarProperty *serviceTime() __asm__("FUN_091f7a26");
    CCarProperty *oilDistance() __asm__("FUN_091f7a3a");
    CCarProperty *oilTime() __asm__("FUN_091f7a4e");
    CCarProperty *inspectionDistance() __asm__("FUN_091f7a62");
    CCarProperty *serviceState() __asm__("FUN_091f79fe");
    CCarProperty *inspectionTime() __asm__("FUN_091f7a76");
};

class CCarUnitModel {
public:
    CCarProperty *unitDistance() __asm__("FUN_091f399e");
    CCarProperty *unitDate() __asm__("FUN_091f39b2");
    CCarProperty *unitTime() __asm__("FUN_091f39c6");
};

class CCarDateModel;

class CPersistenceProxy {
public:
    void request(unsigned id, CPersistenceListener *listener) __asm__("FUN_087195f0");
};

class CCarSpeedSource {
public:
    void request(unsigned id, CCarSpeedListener *listener) __asm__("FUN_087081d8");
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *listener);

private:
    int m_0[4];
};

CCarUnitModel *connectUnits(int instance, CCarModelListener *listener, int flags) __asm__("FUN_087ea540");
CCarServiceModel *connectService(int instance, CCarModelListener *listener, int flags) __asm__("FUN_08874308");
CCarDateModel *connectDate(int instance, CCarModelListener *listener, int flags) __asm__("FUN_0884d544");
CPersistenceProxy *connectPersistence(const char *name) __asm__("FUN_0871951c");
CCarSpeedSource *connectSpeed(const char *name) __asm__("FUN_0870814c");

extern const CHBTraceInfo traceCarService __asm__("d_09cff054");
extern const char sOnOffPresCtrl[] __asm__("s_0967cd6c");
extern const char sPersistence[] __asm__("s_0967cd58");
extern const char sSpeed[] __asm__("s_0967cd7c");
extern const char sNoPersistence[] __asm__("s_0967cd8c");

class CCarServicePresCtrl : public CCarPresCtrl, public CCarServiceBase, public CSPHOnOffClientBase,
                            public CPersistenceListener, public CCarModelListener, public CHBTimerListener,
                            public CCarSpeedListener, public CCarServiceState {
public:
    CCarServicePresCtrl();
    static CPersistenceProxy *persistenceOf(CCarServicePresCtrl *ctrl)
    {
        if (ctrl)
            return ctrl->m_persistence;
        return 0;
    }
    void setUpdateInterval(int milliseconds) __asm__("FUN_08872a14");

private:
    CCarUnitModel *m_units;
    CCarServiceModel *m_service;
    CCarDateModel *m_date;
    int m_536;
    int m_540;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    CPersistenceProxy *m_persistence;
    CCarSpeedSource *m_speed;
    int m_588;
    CHBTimer *m_updateTimer;
    CHBTimer *m_speedTimer;
    bool m_isUpdatePending;
    bool m_isMoving;
    int m_reserved[2];
};

static inline CCarSpeedListener *speedListenerOf(CCarServicePresCtrl *ctrl) { return ctrl; }

CCarServicePresCtrl::CCarServicePresCtrl()
    : CSPHOnOffClientBase(sOnOffPresCtrl), m_units(connectUnits(1, this, 0)), m_service(connectService(1, this, 0)),
      m_date(connectDate(1, this, 0)), m_536(0), m_540(0), m_544(0), m_548(0), m_552(0), m_556(0), m_560(0), m_564(0), m_568(0), m_572(0), m_576(0),
      m_persistence(connectPersistence(sPersistence)), m_speed(connectSpeed(sSpeed)), m_updateTimer(0),
      m_speedTimer(0), m_isUpdatePending(false), m_isMoving(false)
{
    CHBTrace trace(&traceCarService);
    m_service->serviceKey()->addListener(this);
    m_service->serviceDistance()->addListener(this);
    m_service->serviceTime()->addListener(this);
    m_service->oilDistance()->addListener(this);
    m_service->oilTime()->addListener(this);
    m_service->inspectionDistance()->addListener(this);
    m_service->serviceState()->addListener(this);
    m_service->inspectionTime()->addListener(this);
    m_units->unitDistance()->addListener(this);
    m_units->unitDate()->addListener(this);
    m_units->unitTime()->addListener(this);
    CPersistenceProxy *persistence = persistenceOf(this);
    if (!persistence)
        trace.error(sNoPersistence);
    else
        persistence->request(0x80000001, this);
    m_speed->request(0xC0000000, speedListenerOf(this));
    m_speed->request(0xC0000001, speedListenerOf(this));
    m_updateTimer = new CHBTimer(this);
    m_speedTimer = new CHBTimer(this);
    setUpdateInterval(500);
    CSPHOnOffClientBase::request(0xC0000003, 1);
}

CCarServicePresCtrl *createCCarServicePresCtrl() __asm__("FUN_0804e1cc");
CCarServicePresCtrl *createCCarServicePresCtrl()
{
    return new CCarServicePresCtrl;
}
