/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN18CtemicstackelementC1EP17CtemicscpCallback=0x089ec878 _ZN13CtemicBthsApi16onEventBthsAbortEP13BTHSAPI_CB_IF=0x08fca8c4 _ZN12CtemicGcfRefC1EP9GCFStruct=0x08fd14c4 _ZN12CtemicGcfRef7swapGcfEP9GCFStruct=0x08fd1504 _ZN21CscpObjectPushCtrlApi13requestVCardsEv=0x0922e834 _ZN18Ctemicphonectrlapi13requestPhonesEv=0x09233688 _ZTV18Ctemicstackelement=0x09727970 _ZTV12CtemicGcfRef=0x0996ee1c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

struct CtemicscpCallback {
    virtual void v0();
    virtual CtemicscpCallback *clone(CtemicscpCallback *self);
};

class Ctemicstackelement {
    void *m_next;
    CtemicscpCallback *m_cb;
public:
    Ctemicstackelement(CtemicscpCallback *cb);
    virtual void v0();
};

Ctemicstackelement::Ctemicstackelement(CtemicscpCallback *cb)
    : m_next(0),
      m_cb(0) {
    if (cb != 0) {
        m_cb = cb->clone(cb);
    }
}

struct BTHSAPI_CB_IF {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int onAbort();
};

extern const CHBTraceInfo traceBthsAbort __asm__("d_09d7839c");
extern const char kStrBthsAbortErr[] __asm__("s_09968b1c");

class CtemicBthsApi {
public:
    void onEventBthsAbort(BTHSAPI_CB_IF *cb);
};

void CtemicBthsApi::onEventBthsAbort(BTHSAPI_CB_IF *cb) {
    Log log(&traceBthsAbort);
    if (cb != 0 && !cb->onAbort()) {
        log.error(kStrBthsAbortErr);
    }
}

struct GCFStruct;

extern "C" int GCFStruct_CreateRespHeader(GCFStruct *src, GCFStruct **dst) __asm__("FUN_0804c508");

class CtemicGcfRef {
    GCFStruct *m_gcf;
public:
    CtemicGcfRef(GCFStruct *gcf);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual GCFStruct *swapGcf(GCFStruct *gcf);
};

CtemicGcfRef::CtemicGcfRef(GCFStruct *gcf)
    : m_gcf(0) {
    if (gcf != 0) {
        GCFStruct_CreateRespHeader(gcf, &m_gcf);
    }
}

GCFStruct *CtemicGcfRef::swapGcf(GCFStruct *gcf) {
    GCFStruct *old = m_gcf;
    m_gcf = gcf;
    return old;
}

class CtemicScpBase {
    char m_pad[136];
public:
    void init() __asm__("FUN_089ead44");
    void addListener(void *listener) __asm__("FUN_089eae48");
    int start() __asm__("FUN_089eb8a4");
    virtual void v0();
};

extern const CHBTraceInfo traceObjectPushCtrlApi __asm__("d_09d8356c");
extern const CHBTraceInfo tracePhoneCtrlApi __asm__("d_09d8359c");
extern const char kStrPhoneCtrlStart[] __asm__("s_099ec96c");

class CscpObjectPushCtrlApi : public CtemicScpBase {
    int m_listener;
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual void requestVCards();
};

void CscpObjectPushCtrlApi::requestVCards() {
    Log log(&traceObjectPushCtrlApi);
    init();
    addListener(&m_listener);
    start();
}

class Ctemicphonectrlapi : public CtemicScpBase {
    int m_listener;
public:
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual void requestPhones();
};

void Ctemicphonectrlapi::requestPhones() {
    Log log(&tracePhoneCtrlApi);
    log.info(kStrPhoneCtrlStart);
    init();
    addListener(&m_listener);
    start();
}
