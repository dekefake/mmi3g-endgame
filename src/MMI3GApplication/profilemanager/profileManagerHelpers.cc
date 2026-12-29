/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN23CProfileManagerPresCtrl19resetActiveProfilesEv=0x0889667c _ZN29CProfileManagerCommandHandler7setNameEiRK9CHBString=0x08899fe4 _ZN29CProfileManagerCommandHandler6setPinEiRK9CHBString=0x0889a074 _ZN29CProfileManagerCommandHandler8queryAllEv=0x0889a2cc _ZN29CProfileManagerCommandHandler12onDeleteDoneEi=0x0889a4c8 _ZN29CProfileManagerCommandHandler14onMoveHomeDoneEi=0x0889a820 _ZN16CProfileRequests6isBusyEi=0x088a543c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    int isEnabled(int mask) __asm__("FUN_080796b0");
    void detail(const char *fmt, ...) __asm__("FUN_08079b9c");
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    CHBStringData *m_data;
    const char *cStr() const { return m_data->m_chars; }
};

struct CProfileCallback {
    int m_fn;
    int m_adj;
};

struct CProfileStub {
    void setHomeProfile(unsigned profile) __asm__("FUN_0919fbec");
    void setActiveProfile(unsigned profile) __asm__("FUN_0919fc28");
};

extern const CHBTraceInfo traceResetProfiles __asm__("d_09cffbd4");
extern const char kStrResetProfiles[] __asm__("s_0968b498");
extern const CProfileCallback kCbResetProfiles __asm__("d_0968b4d0");

class CProfileManagerPresCtrl {
    char m_pad[20];
    CProfileStub m_stub;
public:
    void updateEntryCount(CProfileCallback next) __asm__("FUN_0889627c");
    void resetActiveProfiles();
};

void CProfileManagerPresCtrl::resetActiveProfiles() {
    Log log(&traceResetProfiles);
    log.info(kStrResetProfiles);
    m_stub.setHomeProfile(0);
    m_stub.setActiveProfile(0);
    updateEntryCount(kCbResetProfiles);
}

struct CProfileNameQuery {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void execute();
    void prepareName(int id, const CHBString &name) __asm__("FUN_0889db24");
    void preparePin(int id, const CHBString &pin) __asm__("FUN_0889d6b8");
};

struct CProfilePresTarget {
    void requestAllProfiles(CProfileCallback next) __asm__("FUN_088927ec");
    void finalizeDeleteProfilesResult(const int &result) __asm__("FUN_08892750");
    void finalizeMoveHomeProfile(const int &result) __asm__("FUN_08893924");
};

extern const CHBTraceInfo traceSetName __asm__("d_09cffebc");
extern const CHBTraceInfo traceSetPin __asm__("d_09cffeb0");
extern const CHBTraceInfo traceQueryAll __asm__("d_09cffe38");
extern const char kStrSetNameFmt[] __asm__("s_0968d9e0");
extern const char kStrSetPinFmt[] __asm__("s_0968da04");
extern const CProfileCallback kCbDeleteDone __asm__("d_0968da6c");
extern const CProfileCallback kCbMoveHomeDone __asm__("d_0968dae4");

class CProfileManagerCommandHandler {
    int m_pad0[8];
    CProfileNameQuery *m_nameQuery;
    CProfileNameQuery *m_pinQuery;
    int m_pad1[5];
    CProfileNameQuery *m_allQuery;
    CProfilePresTarget *m_target;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void setName(int id, const CHBString &name);
    virtual void setPin(int id, const CHBString &pin);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void queryAll();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void onDeleteDone(int ok);
    virtual void v22(); virtual void v23();
    virtual void onSetNameDone(int ok);
    virtual void onSetPinDone(int ok);
    virtual void v26(); virtual void v27();
    virtual void onMoveHomeDone(int ok);
};

void CProfileManagerCommandHandler::setName(int id, const CHBString &name) {
    Log log(&traceSetName);
    if (id != 0) {
        if (log.isEnabled(64)) {
            log.detail(kStrSetNameFmt, name.cStr(), id);
        }
        m_nameQuery->prepareName(id, name);
        m_nameQuery->execute();
    } else {
        onSetNameDone(0);
    }
}

void CProfileManagerCommandHandler::setPin(int id, const CHBString &pin) {
    Log log(&traceSetPin);
    if (id != 0) {
        if (log.isEnabled(64)) {
            log.detail(kStrSetPinFmt, pin.cStr(), id);
        }
        m_pinQuery->preparePin(id, pin);
        m_pinQuery->execute();
    } else {
        onSetPinDone(0);
    }
}

void CProfileManagerCommandHandler::queryAll() {
    Log log(&traceQueryAll);
    m_allQuery->execute();
}

void CProfileManagerCommandHandler::onDeleteDone(int ok) {
    if (ok != 0) {
        m_target->requestAllProfiles(kCbDeleteDone);
    } else {
        m_target->finalizeDeleteProfilesResult(1);
    }
}

void CProfileManagerCommandHandler::onMoveHomeDone(int ok) {
    if (ok != 0) {
        m_target->requestAllProfiles(kCbMoveHomeDone);
    } else {
        m_target->finalizeMoveHomeProfile(1);
    }
}

struct CStoragePathMap {
    int find(const int &storage) const __asm__("FUN_088a3be0");
    const CHBString *const &valueAt(int index) const __asm__("FUN_088a24dc");
};

class CProfileRequests {
    char m_pad[496];
    CStoragePathMap m_paths;
public:
    int &storageState(int storage) __asm__("FUN_088a0b74");
    void updateFileNames(int storage, const CHBString *path) __asm__("FUN_088a4f0c");
    int isBusy(int storage);
};

int CProfileRequests::isBusy(int storage) {
    int &state = storageState(storage);
    if (state == 1) {
        state = 2;
        updateFileNames(storage, m_paths.valueAt(m_paths.find(storage)));
    }
    return state == 2;
}
