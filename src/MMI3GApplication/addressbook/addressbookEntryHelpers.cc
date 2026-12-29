/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN16CAddressbookNameaSERKS_=0x085bf9c8 _ZN14CAdbCmdHandler23finalizeDeleteAllResultERKj=0x0887ae1c _ZN14CAdbCmdHandler30responseResetToFactorySettingsERKi=0x0887c1e4 _ZN15CAdbActionQueue11updateEntryERK17CAddressbookEntry=0x0887d4c4 _ZN14CAdbCmdHandler13viewResult2ndERKiRK13CADBEntryList=0x0887e5bc _ZN15CAdbActionQueue4postEP10CAdbAction=0x08883278 _ZN15CAdbEntryClient9sendEntryERK7CAdbCtxRK17CAddressbookEntry=0x08883698 _ZN21CAddressbookTEFWriterC1EP23CAddressbookTEFListenerRK9CHBStringS4_=0x088872a8 _ZN21CAddressbookTEFWriter14onStateChangedEP14CAdbTefSessioni=0x08887470 _ZN15CADBSpellerBaseC2Ev=0x08888dfc _ZTV21CAddressbookTEFWriter=0x096846a4 _ZTV15CADBSpellerBase=0x09684e7c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN17CADBSpellerResultC1Ev=0x08889ec8 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern char hbEmptyString[] __asm__("d_09a31390");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

class CHBString {
    void *m_data;
public:
    CHBString() : m_data(hbEmptyString) {}
    CHBString(const char *s);
    CHBString(const CHBString &other);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
};

class CAddressbookName {
    int m_pad;
    CHBString m_f1;
    CHBString m_f2;
    CHBString m_f3;
    CHBString m_f4;
    CHBString m_f5;
    CHBString m_f6;
public:
    CAddressbookName &operator=(const CAddressbookName &other);
};

CAddressbookName &CAddressbookName::operator=(const CAddressbookName &other) {
    if (this != &other) {
        m_f1 = other.m_f1;
        m_f2 = other.m_f2;
        m_f3 = other.m_f3;
        m_f4 = other.m_f4;
        m_f5 = other.m_f5;
        m_f6 = other.m_f6;
    }
    return *this;
}

struct CADBEntryList;

struct CAdbResponder {
    void sendDeleteAllResponse(const int &value) __asm__("FUN_091247f0");
    void sendResetToFactorySettingsResponse(const int &value) __asm__("FUN_09124448");
    void sendViewResult2nd(const int &result, const CADBEntryList &entries) __asm__("FUN_09124f3c");
};

struct CAdbTimer {
    void finish() __asm__("FUN_08883070");
};

void traceAddrFlags(const CADBEntryList &entries) __asm__("FUN_0887e484");

extern const CHBTraceInfo traceDeleteAllResult __asm__("d_09cff57c");
extern const CHBTraceInfo traceResetFactory __asm__("d_09cff348");
extern const CHBTraceInfo traceViewResult2nd __asm__("d_09cff378");
extern const char kStrOk[] __asm__("d_096809a8");
extern const char kStrFailed[] __asm__("s_096809ac");
extern const char kStrDeleteAllResultFmt[] __asm__("s_09680b04");
extern const char kStrResetFactoryFmt[] __asm__("s_09681028");
extern const char kStrViewResult2ndFmt[] __asm__("s_09681568");

class CAdbCmdHandler {
    char m_pad0[20];
    CAdbResponder m_responder;
    char m_pad1[1371];
    CAdbTimer m_timer;
public:
    void finalizeDeleteAllResult(const unsigned &res);
    void responseResetToFactorySettings(const int &res);
    void viewResult2nd(const int &result, const CADBEntryList &entries);
};

void CAdbCmdHandler::finalizeDeleteAllResult(const unsigned &res) {
    Log log(&traceDeleteAllResult);
    m_responder.sendDeleteAllResponse(res);
    log.info(kStrDeleteAllResultFmt, res == 0 ? kStrOk : kStrFailed);
    m_timer.finish();
}

void CAdbCmdHandler::responseResetToFactorySettings(const int &res) {
    Log log(&traceResetFactory);
    m_responder.sendResetToFactorySettingsResponse(res);
    log.info(kStrResetFactoryFmt, res == 0 ? kStrOk : kStrFailed);
    m_timer.finish();
}

void CAdbCmdHandler::viewResult2nd(const int &result, const CADBEntryList &entries) {
    Log log(&traceViewResult2nd);
    m_responder.sendViewResult2nd(result, entries);
    log.info(kStrViewResult2ndFmt);
    traceAddrFlags(entries);
    m_timer.finish();
}

struct CAdbCtx {
    char m_data[40];
};

struct CAddressbookEntry {
    char m_data[784];
    CAddressbookEntry &operator=(const CAddressbookEntry &other) __asm__("FUN_085be3e0");
    void updateDescription() __asm__("FUN_0887d2c4");
    void setType(const int &type) __asm__("FUN_085bd39a");
};

struct CAdbAction {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int timeout();
    void execute(void *queue) __asm__("FUN_08883398");
};

struct CAdbActionList {
    int m_count;
    int m_cap;
    CAdbAction **m_data;
    int m_dummy;
    void append(CAdbAction *const &action) __asm__("FUN_0888325c");
    CAdbAction *&operator[](int index) __asm__("FUN_08882f50");
};

struct CAdbQueueTimer {
    void start(int interval, int singleShot) __asm__("FUN_08094afc");
};

struct CAdbEntryRequest {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void execute();
    void prepare(const CAdbCtx &ctx, const CAddressbookEntry &entry) __asm__("FUN_0888c558");
};

extern const CHBTraceInfo traceSendEntry __asm__("d_09cff6c0");

class CAdbEntryClient {
    int m_pad;
    CAdbEntryRequest *m_req;
public:
    void sendEntry(const CAdbCtx &ctx, const CAddressbookEntry &entry);
};

void CAdbEntryClient::sendEntry(const CAdbCtx &ctx, const CAddressbookEntry &entry) {
    Log log(&traceSendEntry);
    m_req->prepare(ctx, entry);
    m_req->execute();
}

class CAdbActionQueue {
    char m_pad0[16];
    CAdbActionList m_list;
    CAdbQueueTimer *m_timer;
    char m_pad1[520];
    CAddressbookEntry m_entry;
    CAdbCtx m_ctx;
    CAdbEntryClient *m_client;
public:
    int needsSync() __asm__("FUN_0887a840");
    void syncKey(CAddressbookEntry *entry) __asm__("FUN_0887d34c");
    void updateEntry(const CAddressbookEntry &entry);
    void post(CAdbAction *action);
};

void CAdbActionQueue::updateEntry(const CAddressbookEntry &entry) {
    m_entry = entry;
    m_entry.updateDescription();
    if (needsSync()) {
        syncKey(&m_entry);
    }
    m_entry.setType(0);
    m_client->sendEntry(m_ctx, m_entry);
}

void CAdbActionQueue::post(CAdbAction *action) {
    if (action != 0) {
        m_list.append(action);
        if (m_list.m_count == 1) {
            int t = m_list[0]->timeout();
            m_timer->start(t, 0);
            action->execute(this);
        }
    }
}

struct CAddressbookTEFListener;
struct CDmsAdminService;

CDmsAdminService *getDmsAdminService(const CHBString &name) __asm__("FUN_08f5b488");

struct CAdbTefSession {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void openStatement(const CHBString &name);
};

extern const CHBTraceInfo traceTefCtor __asm__("d_09cff79c");
extern const CHBTraceInfo traceTefState __asm__("d_09cff784");
extern const char kStrTefWriterCpp[] __asm__("s_096846fc");
extern const char kStrSdsExport[] __asm__("s_09684718");

class CAddressbookTEFWriter {
    CAddressbookTEFListener *m_listener;
    CHBString m_str1;
    CHBString m_str2;
    CDmsAdminService *m_dms;
    CAdbTefSession *m_session;
    void *m_24;
    void *m_28;
public:
    CAddressbookTEFWriter(CAddressbookTEFListener *listener, const CHBString &path, const CHBString &dmsName);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void onStateChanged(CAdbTefSession *session, int state);
};

CAddressbookTEFWriter::CAddressbookTEFWriter(CAddressbookTEFListener *listener, const CHBString &path, const CHBString &dmsName)
    : m_listener(listener),
      m_str1(),
      m_str2(path),
      m_dms(0),
      m_session(0),
      m_24(0),
      m_28(0) {
    Log log(&traceTefCtor);
    m_dms = getDmsAdminService(dmsName);
    if (m_dms == 0) {
        hbAssertFailed(39, kStrTefWriterCpp);
    }
}

void CAddressbookTEFWriter::onStateChanged(CAdbTefSession *session, int state) {
    Log log(&traceTefState);
    if ((session == m_session) & (state == 2)) {
        m_session->openStatement(CHBString(kStrSdsExport));
    }
}

class CADBSpellerResult {
    int m_data[8];
public:
    CADBSpellerResult();
};

extern const char kStrAddrbook[] __asm__("s_09684ec0");

class CADBSpellerBase {
    CADBSpellerResult m_result;
    CDmsAdminService *m_dms;
    void *m_40;
    CHBString m_s1;
    CHBString m_s2;
    CHBString m_s3;
    int m_56;
    int m_60;
public:
    CADBSpellerBase();
    virtual void v0();
};

CADBSpellerBase::CADBSpellerBase()
    : m_result(),
      m_dms(getDmsAdminService(CHBString(kStrAddrbook))),
      m_40(0),
      m_s1(),
      m_s2(),
      m_s3(),
      m_56(0),
      m_60(0) {}
