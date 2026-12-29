/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN14CBtEnumParser15parseERKi=0x084887e8 _ZN14CBtEnumParser25parseERKi=0x08488984 _ZNK7CFieldEeqERKS_=0x08736910 _ZNK7CFieldFeqERKS_=0x08736a50 _ZNK7CFieldDeqERKS_=0x08736bfc _ZN12CBthsHmiCtrl8isActiveEv=0x08828258 _ZN16CASWDLBthsUpdate10initUpdateEv=0x0882fd60 _ZN16CASWDLBthsUpdate13onSWDLGetFileEi=0x0882fdf4 _ZN15CAdbActionQueueD1Ev=0x08882e9c _ZN12CBtListItemAC1ERKS_=0x088a20f8 _ZN14CSmsJobQueueBt11addDownloadEi=0x08967a28 _ZN14CSmsJobQueueBt10addTextJobEiRK9CHBString=0x08967f8c _ZN13CSmsQueueWrap7takeJobEv=0x0896cd78 _ZN12CSmsJobQueue7takeJobEv=0x0896e5ec _ZN12CSmsJobQueue8instanceEv=0x0896e7a4 _ZN12SPHTelephony12onDriverInfoEiRK9CHBString=0x08990098 _ZN19CTelephonyEntryCtrl11deleteEntryEiii=0x089a2858 _ZNK15CBTDeviceRecordeqERKS_=0x08f6e074 _ZeqRK9SBtValue4S1_=0x08f6ec6c _ZN16CBTClassOfDevice8readFromER12CMostPayload=0x08f6ed96 _ZN16CBTClassOfDeviceaSER12CMostPayload=0x08f6ee02 _ZNK10CBtFlagValneERKS_=0x08f6ee5a _Z14writeBtLogElemR15CHBOutputStreamRK11SBtLogEntry=0x08f7e0c4 _ZNK18CSGBluetoothValueC6equalsERKS_=0x08fafee8 _Z17bthsNotifyDefaultv=0x08fbc50c _ZN16CASWDLBthsUpdate11sendStatBufEi=0x08fbc99c _Z14btListModeNamei=0x093a49dc _Z18connectionRoleNamei=0x093a4ad8 _Z17serviceAnswerNamei=0x093a4bd4 _ZTV15CAdbActionQueue=0x09683460 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN14CAdbActionListD1Ev=0x08882e10 _ZN19CASWDLTimerListenerD2Ev=0x080857fc _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN15CSmsDownloadJobC1EiP18CSmsDeviceListener=0x0896de40 _ZN11CSmsTextJobC1EiP18CSmsDeviceListener9CHBString=0x0896cf00 _ZN15CSmsGenJobQueueC1Ev=0x0896e750 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void operator delete(void *ptr) __asm__("FUN_0807e414");

extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");
void hbCheckFailed(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
};

class CHBString {
    char *m_data;
public:
    CHBString(const CHBString &other);
    ~CHBString();
    CHBString &operator=(const char *text) __asm__("FUN_0806a1b8");
    void truncate(int length) __asm__("FUN_080787e0");
    const char *c_str() const { return m_data + 17; }
};

struct CEnumEntry {
    int value;
    const char *name;
};

extern const CEnumEntry g_enumTable1[2] __asm__("d_09523680");
extern const CEnumEntry g_enumTable2[5] __asm__("d_09523620");

class CBtEnumParser1 {
    int m_pad;
    CHBString m_name;
    int m_value;
public:
    int parse(const int &val);
};

int CBtEnumParser1::parse(const int &val) {
    for (unsigned i = 0; i < 2; ++i) {
        if (g_enumTable1[i].value == val) {
            m_name = g_enumTable1[i].name;
            m_value = val;
            return 1;
        }
    }
    m_name.truncate(0);
    m_value = 0;
    return 0;
}

class CBtEnumParser2 {
    int m_pad;
    CHBString m_name;
    int m_value;
public:
    int parse(const int &val);
};

int CBtEnumParser2::parse(const int &val) {
    for (unsigned i = 0; i < 5; ++i) {
        if (g_enumTable2[i].value == val) {
            m_name = g_enumTable2[i].name;
            m_value = val;
            return 1;
        }
    }
    m_name.truncate(0);
    m_value = 0;
    return 0;
}

struct CFieldPart {
    int m_val;
    int operator==(const CFieldPart &other) const __asm__("FUN_0806d7e8");
};

class CFieldE {
    CFieldPart m_a;
    CFieldPart m_b;
    int m_c;
public:
    int operator==(const CFieldE &other) const;
};

int CFieldE::operator==(const CFieldE &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_a == other.m_a);
        if (eq != 0) {
            eq = (m_b == other.m_b);
            if (eq != 0) {
                eq = (m_c == other.m_c);
            }
        }
    }
    return eq;
}

class CFieldF {
    CFieldPart m_p[5];
    int m_v[5];
public:
    int operator==(const CFieldF &other) const;
};

int CFieldF::operator==(const CFieldF &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_p[0] == other.m_p[0]);
        if (eq != 0) {
            eq = (m_p[1] == other.m_p[1]);
            if (eq != 0) {
                eq = (m_p[2] == other.m_p[2]);
                if (eq != 0) {
                    eq = (m_p[3] == other.m_p[3]);
                    if (eq != 0) {
                        eq = (m_p[4] == other.m_p[4]);
                        if (eq != 0) {
                            eq = (m_v[0] == other.m_v[0]);
                            if (eq != 0) {
                                eq = (m_v[1] == other.m_v[1]);
                                if (eq != 0) {
                                    eq = (m_v[2] == other.m_v[2]);
                                    if (eq != 0) {
                                        eq = (m_v[3] == other.m_v[3]);
                                        if (eq != 0) {
                                            eq = (m_v[4] == other.m_v[4]);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return eq;
}

class CFieldD {
    int m_0;
    CFieldPart m_4;
    CFieldPart m_8;
    int m_12;
public:
    int operator==(const CFieldD &other) const;
};

int CFieldD::operator==(const CFieldD &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_0 == other.m_0);
        if (eq != 0) {
            eq = (m_4 == other.m_4);
            if (eq != 0) {
                eq = (m_8 == other.m_8);
                if (eq != 0) {
                    eq = (m_12 == other.m_12);
                }
            }
        }
    }
    return eq;
}

extern unsigned char g_bthsInstances __asm__("d_09a3baac");

class CBthsHmiCtrl {
    char m_pad[296];
    unsigned char m_instanceId;
public:
    int isActive();
};

int CBthsHmiCtrl::isActive() {
    return (g_bthsInstances >> (m_instanceId - 1)) & 1;
}

struct CHBTimer {
    void start(int ms, int count) __asm__("FUN_08094afc");
    void stop() __asm__("FUN_08094a38");
    ~CHBTimer();
};

struct CBthsApiTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76();
    virtual int notifyDefault(int a, int b, int *c, int d);
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93();
    virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
    virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101();
    virtual void v102(); virtual void v103(); virtual void v104();
    virtual int sendStats(const void *buf, int count, int kind, int arg);
    virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
    virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113();
    virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117();
    virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121();
    virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125();
    virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
    virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133();
    virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137();
    virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141();
    virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145();
    virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149();
    virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153();
    virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157();
    virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161();
    virtual void v162(); virtual void v163(); virtual void v164();
    virtual int respSWDLGetFile(int a, int err, int handle);
    virtual void v166();
    virtual int eventSWDL(int flag);
};

struct CBthsSwdlOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void startTransfer();
};

const char *btEnumText(const void *table, int value) __asm__("FUN_08825140");
extern const CHBTraceInfo traceBthsInitUpdate __asm__("d_09cfd01c");
extern const CHBTraceInfo traceBthsGetFile __asm__("d_09cfcff8");
extern const char g_bthsStateTable[] __asm__("d_0965fdc4");
extern const char kStrBthsEventSwdl[] __asm__("s_0965f618");
extern const char kStrBthsInitState[] __asm__("s_0965f658");
extern const char kStrBthsGetFileErr[] __asm__("s_0965f67c");
extern const unsigned char kBthsStatData[32] __asm__("d_09952f48");

class CASWDLBthsUpdate {
    char m_pad0[24];
    int m_active;
    int m_pad1;
    CBthsApiTarget *m_api;
    char m_pad2[64];
    CBthsSwdlOwner *m_owner;
    int m_fileHandle;
    CHBTimer *m_timer;
    int m_112;
    int m_state;
public:
    void initUpdate();
    int onSWDLGetFile(int handle);
    int sendStatBuf(int arg);
};

void CASWDLBthsUpdate::initUpdate() {
    Log log(&traceBthsInitUpdate);
    m_state = 1;
    log.info(kStrBthsEventSwdl);
    if (m_api != 0) {
        m_api->eventSWDL(1);
    }
    m_timer->start(5000, 1);
    m_112 = 0;
    log.info(kStrBthsInitState, btEnumText(g_bthsStateTable, m_state));
}

int CASWDLBthsUpdate::onSWDLGetFile(int handle) {
    Log log(&traceBthsGetFile);
    if (m_fileHandle != 0) {
        log.info(kStrBthsGetFileErr);
        if (m_api != 0) {
            m_api->respSWDLGetFile(0, 5, handle);
        }
        return 0;
    }
    m_timer->stop();
    m_fileHandle = handle;
    m_state = 2;
    m_owner->startTransfer();
    return 1;
}

int CASWDLBthsUpdate::sendStatBuf(int arg) {
    unsigned char buf[32];
    memcpy(buf, kBthsStatData, 32);
    if (m_active != 0 && m_api != 0) {
        m_api->sendStats(buf, 8, 2, arg);
    }
    return 1;
}

class CASWDLTimerListener {
    int m_base[3];
public:
    virtual ~CASWDLTimerListener();
};

class CAdbActionList {
    int m_data[4];
public:
    ~CAdbActionList();
};

class CAdbActionQueue : public CASWDLTimerListener {
    CAdbActionList m_list;
    CHBTimer *m_timer;
public:
    virtual ~CAdbActionQueue();
};

CAdbActionQueue::~CAdbActionQueue() {
    m_timer->stop();
    delete m_timer;
    m_timer = 0;
}

class CCOMVersionList {
    int m_data[4];
public:
    CCOMVersionList(const CCOMVersionList &other);
};

class CBtListItemA {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CCOMVersionList m_12;
public:
    CBtListItemA(const CBtListItemA &other);
};

CBtListItemA::CBtListItemA(const CBtListItemA &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12) {}

struct CSmsDeviceListener;

class CSmsDownloadJob {
    char m_data[160];
public:
    CSmsDownloadJob(int id, CSmsDeviceListener *listener);
};

class CSmsTextJob {
    char m_data[28];
public:
    CSmsTextJob(int id, CSmsDeviceListener *listener, CHBString text);
};

extern const CHBTraceInfo traceSmsAddDl __asm__("d_09d05854");
extern const CHBTraceInfo traceSmsAddText __asm__("d_09d057e8");

class CSmsJobQueueBt {
public:
    CSmsDeviceListener *listener() __asm__("FUN_08967a14");
    void addJob(void *job) __asm__("FUN_08967994");
    void addDownload(int id);
    void addTextJob(int id, const CHBString &text);
};

void CSmsJobQueueBt::addDownload(int id) {
    Log log(&traceSmsAddDl);
    CSmsDeviceListener *l = listener();
    addJob(new CSmsDownloadJob(id, l));
}

void CSmsJobQueueBt::addTextJob(int id, const CHBString &text) {
    Log log(&traceSmsAddText);
    CSmsDeviceListener *l = listener();
    CSmsTextJob *job = new CSmsTextJob(id, l, text);
    addJob(job);
}

struct CSmsQueuedJob {
    int m_pad0;
    int m_id;
    int m_pad1;
    int m_type;
};

struct CSmsJobPtrList {
    int m_count;
    CSmsQueuedJob *&at(int idx) __asm__("FUN_0896cb8c");
    void remove(int first, int last) __asm__("FUN_0896cd18");
};

extern const CHBTraceInfo traceSmsWrapTake __asm__("d_09d05ad8");
extern const CHBTraceInfo traceSmsQueueTake __asm__("d_09d05c28");
extern const char kStrSmsTake1[] __asm__("s_096ef29c");
extern const char kStrSmsTake2[] __asm__("s_096efa9c");
extern const char kStrSmsEmpty[] __asm__("s_096efac8");

class CSmsQueueWrap {
    char m_pad[24];
    CSmsJobPtrList m_jobs;
public:
    CSmsQueuedJob *takeJob();
};

CSmsQueuedJob *CSmsQueueWrap::takeJob() {
    Log log(&traceSmsWrapTake);
    CSmsQueuedJob *job = m_jobs.at(0);
    if (m_jobs.m_count != 0) {
        m_jobs.remove(0, 0);
    }
    if (job != 0) {
        log.info(kStrSmsTake1, job->m_type, job->m_id);
    }
    return job;
}

class CSmsGenJobQueue {
    int m_data[4];
public:
    CSmsGenJobQueue();
};

extern CSmsGenJobQueue *g_smsJobQueue __asm__("d_09a50448");

class CSmsJobQueue {
    CSmsJobPtrList m_jobs;
public:
    CSmsQueuedJob *takeJob();
    static CSmsGenJobQueue *instance();
};

CSmsQueuedJob *CSmsJobQueue::takeJob() {
    Log log(&traceSmsQueueTake);
    CSmsQueuedJob *job = m_jobs.at(0);
    if (m_jobs.m_count != 0) {
        m_jobs.remove(0, 0);
    }
    if (job != 0) {
        log.info(kStrSmsTake2, job->m_type, job->m_id);
    } else {
        log.warning(kStrSmsEmpty);
    }
    return job;
}

CSmsGenJobQueue *CSmsJobQueue::instance() {
    if (g_smsJobQueue == 0) {
        g_smsJobQueue = new CSmsGenJobQueue();
    }
    return g_smsJobQueue;
}

struct CPhoneDriverState {
    char m_pad[4084];
    int m_flag;
};

extern const CHBTraceInfo traceDriverInfo __asm__("d_09d06d74");
extern const char kStrDriverInfo[] __asm__("s_09700fd0");

class SPHTelephony {
    char m_pad[44];
    CPhoneDriverState *m_state;
public:
    void onDriverInfo(int unused, const CHBString &info);
};

void SPHTelephony::onDriverInfo(int, const CHBString &info) {
    Log log(&traceDriverInfo);
    log.info(kStrDriverInfo, info.c_str());
    if (m_state->m_flag != 0) {
        m_state->m_flag = 0;
    }
}

struct CTelDeleteTrigger {
    void trigger(const int &a, const int &b, const int &c) __asm__("FUN_0921df7c");
};

class CTelephonyEntryCtrl {
    char m_pad[260];
    CTelDeleteTrigger m_trigger;
public:
    void deleteEntry(int storage, int external, int object);
};

void CTelephonyEntryCtrl::deleteEntry(int storage, int external, int object) {
    m_trigger.trigger(storage, external, object);
}

int btStrNotEqual(const CHBString *a, const CHBString *b) __asm__("FUN_0813706c");

struct CBTDevAddr {
    int m_data[5];
    int operator!=(const CBTDevAddr &other) const __asm__("FUN_08f6e6c8");
    int operator==(const CBTDevAddr &other) const __asm__("FUN_08f6e6b0");
};

class CBtFlagVal {
    int m_val;
public:
    int operator!=(const CBtFlagVal &other) const;
};

int CBtFlagVal::operator!=(const CBtFlagVal &other) const {
    return m_val != other.m_val;
}

struct CBTServiceClassList {
    int m_data[6];
    int operator==(const CBTServiceClassList &other) const __asm__("FUN_08f6dfa8");
};

struct CBTDevExtra {
    int m_data[4];
    int operator==(const CBTDevExtra &other) const __asm__("FUN_08f6e048");
};

class CBTDeviceRecord {
    CHBString m_name;
    CBTDevAddr m_addr;
    CBtFlagVal m_flag;
    int m_28;
    int m_32;
    CBTServiceClassList m_services;
    int m_60;
    CBTDevExtra m_extra;
public:
    int operator==(const CBTDeviceRecord &other) const;
};

int CBTDeviceRecord::operator==(const CBTDeviceRecord &other) const {
    int eq = 1;
    if (btStrNotEqual(&m_name, &other.m_name) != 0
        || (m_addr != other.m_addr) != 0
        || (m_flag != other.m_flag) != 0
        || m_28 != other.m_28
        || m_32 != other.m_32
        || (m_services == other.m_services) != 1
        || m_60 != other.m_60
        || (m_extra == other.m_extra) != 1) {
        eq = 0;
    }
    return eq;
}

struct SBtValue4 {
    int m_0;
    int m_4;
    CBTDevAddr m_addr;
};

int operator==(const SBtValue4 &a, const SBtValue4 &b) {
    if (a.m_0 == b.m_0 && a.m_4 == b.m_4 && (a.m_addr == b.m_addr) != 0) {
        return 1;
    }
    return 0;
}

struct CMostPayload {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int read(unsigned char *buf, int len);
};

class CBTClassOfDevice {
    unsigned m_val;
public:
    int readFrom(CMostPayload &payload);
    CBTClassOfDevice &operator=(CMostPayload &payload);
};

int CBTClassOfDevice::readFrom(CMostPayload &payload) {
    unsigned char buf[3];
    m_val = 0;
    int res = payload.read(buf, 3);
    m_val = ((unsigned)buf[0] << 16) | ((unsigned)buf[1] << 8) | buf[2];
    return res;
}

CBTClassOfDevice &CBTClassOfDevice::operator=(CMostPayload &payload) {
    unsigned char buf[3];
    payload.read(buf, 3);
    m_val = ((unsigned)buf[0] << 16) | ((unsigned)buf[1] << 8) | buf[2];
    return *this;
}

struct CHBOutputStream {
    void writeStr(const CHBString &s) __asm__("FUN_08077954");
    CHBOutputStream &writeInt(const int &v) __asm__("FUN_0806232e");
    CHBOutputStream &writeFlag(const unsigned char &v) __asm__("FUN_080ee4d2");
    CHBOutputStream &writeDir(const int &v) __asm__("FUN_08f7de5a");
    CHBOutputStream &writeByte(const unsigned char &v) __asm__("FUN_0805e97e");
};

struct SBtLogEntry {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    int m_20;
    unsigned char m_24;
};

CHBOutputStream &writeBtLogElem(CHBOutputStream &os, const SBtLogEntry &e) {
    os.writeStr(e.m_4);
    os.writeStr(e.m_8);
    os.writeInt(e.m_12);
    os.writeFlag(e.m_16);
    os.writeDir(e.m_20);
    os.writeByte(e.m_24);
    return os;
}

class CSGBluetoothValueC {
    CFieldPart m_a;
    CFieldPart m_b;
    CFieldPart m_c;
public:
    int equals(const CSGBluetoothValueC &other) const;
};

int CSGBluetoothValueC::equals(const CSGBluetoothValueC &other) const {
    int eq = 1;
    if (this != &other) {
        eq = (m_a == other.m_a);
        if (eq != 0) {
            eq = (m_b == other.m_b);
            if (eq != 0) {
                eq = (m_c == other.m_c);
            }
        }
    }
    return eq;
}

struct CBthsBase {
    char m_pad0[24];
    int m_active;
    int m_pad1;
    CBthsApiTarget *m_api;
};

extern const CHBTraceInfo traceBthsDefault __asm__("d_09d7833c");
extern CBthsBase *g_bthsInstance __asm__("d_09a5c970");

int bthsNotifyDefault() {
    Log log(&traceBthsDefault);
    CBthsBase *inst = g_bthsInstance;
    if (inst != 0 && inst->m_active != 0 && inst->m_api != 0) {
        int val = 0;
        inst->m_api->notifyDefault(0, 0, &val, 0);
    }
    return 0;
}

extern const char kStrAmKeepOld[] __asm__("s_09a244f4");
extern const char kStrAmUseUpd[] __asm__("s_09a24504");
extern const char kStrCrMaster[] __asm__("s_09a245a0");
extern const char kStrCrAny[] __asm__("s_09a245ac");
extern const char kStrAsrAccept[] __asm__("s_09a24614");
extern const char kStrAsrReject[] __asm__("s_09a24620");
extern const char kStrBtTypesFile[] __asm__("s_09a24470");
extern const char kStrBtUnexpectedEnum[] __asm__("s_09a244d0");
extern const char kStrBtInvalid[] __asm__("s_09a244e8");

const char *btListModeName(int v) {
    if (v == 0) {
        return kStrAmKeepOld;
    }
    if (v == 1) {
        return kStrAmUseUpd;
    }
    hbCheckFailed(75, kStrBtTypesFile, kStrBtUnexpectedEnum);
    return kStrBtInvalid;
}

const char *connectionRoleName(int role) {
    if (role == 0) {
        return kStrCrMaster;
    }
    if (role == 1) {
        return kStrCrAny;
    }
    hbCheckFailed(135, kStrBtTypesFile, kStrBtUnexpectedEnum);
    return kStrBtInvalid;
}

const char *serviceAnswerName(int answer) {
    if (answer == 0) {
        return kStrAsrAccept;
    }
    if (answer == 1) {
        return kStrAsrReject;
    }
    hbCheckFailed(192, kStrBtTypesFile, kStrBtUnexpectedEnum);
    return kStrBtInvalid;
}
