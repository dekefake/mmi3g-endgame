/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN7CIdListC1Ei=0x080728b0 _ZN17CSmsTraceCBServer17onSettingsChangedEPK12SSmsSettings=0x0895f3c4 _ZN28NADSmsPresentationController8instanceEv=0x0895f7d8 _Z10smsReadPdui=0x089605f4 _Z14smsSetValidityi=0x08960660 _Z17smsRequestPduListv=0x089606dc _ZN13CSmsTimeStampaSERKS_=0x08962b18 _ZN14CSmsJobQueueS211addStoreJobEiRK10CSmsObjecti=0x08967aa4 _ZN14CSmsJobQueueS212addDeleteJobEiRK7CIdListi=0x08967e80 _ZN14CSmsJobQueueS210addReadJobEii=0x08967f0c _ZN19CSmsNumberResolverH22onResolveNumberBlockedEi=0x0896a170 _ZN14CSmsJobRunnerH7executeEv=0x0896c7bc _ZN11CSmsTextJobC1EiP18CSmsDeviceListenerRK9CHBString=0x0896cf00 _ZN11CSmsReadJobC1EiP18CSmsDeviceListeneri=0x0896d14c _ZN11CSmsReadJob8responseERK13CSmsJobResult=0x0896d228 _ZN13CSmsDeleteJob8responseERK13CSmsJobResult=0x0896d860 _ZN12CSmsStoreJob8responseERK13CSmsJobResult=0x0896db5c _ZN18CSmsStatusReportPd8getFlagsEPh=0x08f798c8 _ZN18CSmsStatusReportPd8setStateEPKh=0x08f7992e _ZN11CSmsTextPdu9setCodingEPKv=0x08f7b6b0 _ZNK11CSmsAddress19encodeServiceCentreEjPh=0x08f7d38c _ZNK11CSmsAddress6encodeEjPh=0x08f7d420 _ZTV11CSmsTextJob=0x096ef394 _ZTV11CSmsReadJob=0x096ef44c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CIdListBaseC2Ei=0x0808489c _ZN28NADSmsPresentationControllerC1Ev=0x0895f1fc _ZN12CSmsStoreJobC1EiP18CSmsDeviceListenerRK10CSmsObjectRKi=0x0896da84 _ZN13CSmsDeleteJobC1EiP18CSmsDeviceListenerRK7CIdListRKi=0x0896d574 _ZN15CPhoneNumberLstC1Ev=0x0896a150 _ZN15CPhoneNumberLstD1Ev=0x08887738 _ZN7CSmsJobC2EiiiiP18CSmsDeviceListener=0x0896e960 _ZN10CSmsObjectC1Ev=0x08962030 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void *operator new[](size_t size) throw() __asm__("FUN_0807e760");

extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

class CHBString {
    char *m_data;
public:
    CHBString(const CHBString &other);
};

class CIdListBase {
protected:
    int m_count;
    int m_capacity;
public:
    CIdListBase(int cap);
};

class CIdList : public CIdListBase {
    int *m_data;
    int m_12;
public:
    CIdList(int cap);
};

CIdList::CIdList(int cap) : CIdListBase(cap) {
    m_data = new int[m_capacity];
    m_12 = 0;
}

struct SSmsSettings {
    unsigned char validity;
    char pad[3];
    int deliveryReport;
    int storeOnSend;
};

extern const CHBTraceInfo traceSmsSettings __asm__("d_09d05528");
extern const char kStrSmsSettingsChanged[] __asm__("s_096eaea8");

class CSmsTraceCBServer {
public:
    void onSettingsChanged(const SSmsSettings *s);
};

void CSmsTraceCBServer::onSettingsChanged(const SSmsSettings *s) {
    Log log(&traceSmsSettings);
    log.info(kStrSmsSettingsChanged, s->deliveryReport, s->storeOnSend, s->validity);
}

struct CNadSmsSub {
    int requestReadPdu(int index) __asm__("FUN_0895f0ec");
    int requestList(const int &kind) __asm__("FUN_088323b0");
};

class NADSmsPresentationController {
    char m_pad0[28];
public:
    CNadSmsSub m_sub;
    char m_pad1[87];
    NADSmsPresentationController();
    int setValidity(unsigned char val) __asm__("FUN_0883226c");
    static NADSmsPresentationController *instance();
};

extern NADSmsPresentationController *g_nadSmsInstance __asm__("d_09a50440");

NADSmsPresentationController *NADSmsPresentationController::instance() {
    if (g_nadSmsInstance == 0) {
        g_nadSmsInstance = new NADSmsPresentationController();
    }
    return g_nadSmsInstance;
}

extern const CHBTraceInfo traceSmsReadPdu __asm__("d_09d055f4");
extern const CHBTraceInfo traceSmsSetVal __asm__("d_09d05504");
extern const CHBTraceInfo traceSmsReqList __asm__("d_09d05564");
extern const char kStrSmsReadPdu[] __asm__("s_096eb588");
extern const char kStrSmsSetVal[] __asm__("s_096eb594");
extern const char kStrSmsReqList[] __asm__("s_096eb5a4");

int smsReadPdu(int index) {
    Log log(&traceSmsReadPdu);
    NADSmsPresentationController *ctrl = NADSmsPresentationController::instance();
    log.info(kStrSmsReadPdu, index);
    CNadSmsSub *sub = ctrl ? &ctrl->m_sub : 0;
    sub->requestReadPdu(index);
    return 0;
}

int smsSetValidity(int val) {
    Log log(&traceSmsSetVal);
    NADSmsPresentationController *ctrl = NADSmsPresentationController::instance();
    log.info(kStrSmsSetVal, (unsigned char)val);
    ctrl->setValidity((unsigned char)val);
    return 0;
}

int smsRequestPduList() {
    Log log(&traceSmsReqList);
    log.info(kStrSmsReqList);
    NADSmsPresentationController *ctrl = NADSmsPresentationController::instance();
    int kind = 4;
    ctrl->m_sub.requestList(kind);
    return 0;
}

struct CSmsTime {
    int m_data[2];
    int copyFrom(const CSmsTime &other) __asm__("FUN_0832a8b4");
};

class CSmsTimeStamp {
    int m_pad;
    int m_4;
    CSmsTime m_time;
    char m_zone;
public:
    CSmsTimeStamp &operator=(const CSmsTimeStamp &other);
};

CSmsTimeStamp &CSmsTimeStamp::operator=(const CSmsTimeStamp &other) {
    m_4 = other.m_4;
    m_time.copyFrom(other.m_time);
    m_zone = other.m_zone;
    return *this;
}

struct CSmsDeviceListener;

class CSmsObject {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CSmsObject();
};

class CSmsJobResult {
public:
    int m_0;
    int m_code;
    int m_value;
};

class CSmsJob {
protected:
    char m_pad[20];
public:
    CSmsJob(int id, int type, int a, int b, CSmsDeviceListener *listener);
    virtual void v0();
    virtual void v1();
    virtual void response(const CSmsJobResult &res) __asm__("FUN_0896ea88");
};

class CSmsStoreJob : public CSmsJob {
    int m_24;
    int m_28;
    char m_pad2[16];
public:
    CSmsStoreJob(int id, CSmsDeviceListener *listener, const CSmsObject &obj, const int &folder);
    void response(const CSmsJobResult &res);
};

class CSmsDeleteJob : public CSmsJob {
    int m_24;
    int m_28;
    char m_pad2[28];
public:
    CSmsDeleteJob(int id, CSmsDeviceListener *listener, const CIdList &ids, const int &folder);
    void response(const CSmsJobResult &res);
};

class CSmsTextJob : public CSmsJob {
    CHBString m_text;
public:
    CSmsTextJob(int id, CSmsDeviceListener *listener, const CHBString &text);
};

class CSmsReadJob : public CSmsJob {
    int m_24;
    int m_index;
    int m_32;
    CSmsObject m_obj;
public:
    CSmsReadJob(int id, CSmsDeviceListener *listener, int index);
    void response(const CSmsJobResult &res);
};

extern const CHBTraceInfo traceSmsAddStore __asm__("d_09d05848");
extern const CHBTraceInfo traceSmsAddDel __asm__("d_09d05818");
extern const CHBTraceInfo traceSmsAddRead __asm__("d_09d057f4");

class CSmsJobQueueS2 {
public:
    CSmsDeviceListener *listener() __asm__("FUN_08967a14");
    void addJob(void *job) __asm__("FUN_08967994");
    void addStoreJob(int id, const CSmsObject &obj, int folder);
    void addDeleteJob(int id, const CIdList &ids, int folder);
    void addReadJob(int id, int index);
};

void CSmsJobQueueS2::addStoreJob(int id, const CSmsObject &obj, int folder) {
    Log log(&traceSmsAddStore);
    CSmsDeviceListener *l = listener();
    addJob(new CSmsStoreJob(id, l, obj, folder));
}

void CSmsJobQueueS2::addDeleteJob(int id, const CIdList &ids, int folder) {
    Log log(&traceSmsAddDel);
    CSmsDeviceListener *l = listener();
    addJob(new CSmsDeleteJob(id, l, ids, folder));
}

void CSmsJobQueueS2::addReadJob(int id, int index) {
    Log log(&traceSmsAddRead);
    CSmsDeviceListener *l = listener();
    addJob(new CSmsReadJob(id, l, index));
}

class CPhoneNumberLst {
    int m_data[10];
public:
    CPhoneNumberLst();
    ~CPhoneNumberLst();
};

extern const CHBTraceInfo traceSmsResolveErr __asm__("d_09d058d4");
extern const char kStrSmsResolveBlocked[] __asm__("s_096eddb4");
extern const char kStrSmsResolveMocca[] __asm__("s_096edde0");

class CSmsNumberResolverH {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void finishResolve(const CPhoneNumberLst &list, const int &status);
    void onResolveNumberBlocked(int err);
};

void CSmsNumberResolverH::onResolveNumberBlocked(int err) {
    Log log(&traceSmsResolveErr);
    if (err == 517) {
        log.warning(kStrSmsResolveBlocked);
    } else {
        log.error(kStrSmsResolveMocca, err);
    }
    finishResolve(CPhoneNumberLst(), 3);
}

struct CSmsRunnerTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void dispatch(int id, int a, int b, int c, int d, void *e);
};

extern const CHBTraceInfo traceSmsRunnerExec __asm__("d_09d05ac0");

class CSmsJobRunnerH {
    int m_pad0;
    int m_id;
    int m_pad1[2];
    CSmsRunnerTarget *m_target;
    int m_20;
    int m_pad2[4];
    int m_40;
    int m_44;
    int m_48;
public:
    void execute();
};

void CSmsJobRunnerH::execute() {
    Log log(&traceSmsRunnerExec);
    m_target->dispatch(m_id, m_20, m_20, m_40, m_44, &m_48);
}

extern const CHBTraceInfo traceSmsTextJobCtor __asm__("d_09d05b20");
extern const CHBTraceInfo traceSmsReadJobCtor __asm__("d_09d05b44");
extern const CHBTraceInfo traceSmsReadJobResp __asm__("d_09d05b38");
extern const CHBTraceInfo traceSmsDelJobResp __asm__("d_09d05b8c");
extern const CHBTraceInfo traceSmsStoreJobResp __asm__("d_09d05bb0");

CSmsTextJob::CSmsTextJob(int id, CSmsDeviceListener *listener, const CHBString &text)
    : CSmsJob(id, 9, 1, 1, listener), m_text(text) {
    Log log(&traceSmsTextJobCtor);
}

CSmsReadJob::CSmsReadJob(int id, CSmsDeviceListener *listener, int index)
    : CSmsJob(id, 8, 1, 1, listener), m_24(0), m_index(index), m_32(0) {
    Log log(&traceSmsReadJobCtor);
    m_obj.m_0 = index;
    m_obj.m_8 = 1;
}

void CSmsReadJob::response(const CSmsJobResult &res) {
    Log log(&traceSmsReadJobResp);
    if (res.m_code == 4) {
        m_obj.m_0 = res.m_value;
    } else {
        CSmsJob::response(res);
    }
}

void CSmsDeleteJob::response(const CSmsJobResult &res) {
    Log log(&traceSmsDelJobResp);
    if (res.m_code == 4) {
        m_28 = res.m_value;
    } else {
        CSmsJob::response(res);
    }
}

void CSmsStoreJob::response(const CSmsJobResult &res) {
    Log log(&traceSmsStoreJobResp);
    if (res.m_code == 4) {
        m_28 = res.m_value;
    } else {
        CSmsJob::response(res);
    }
}

struct CSmsStatusReportInner {
    char m_pad[368];
    unsigned char m_state;
};

class CSmsStatusReportPd {
    int m_pad0;
    CSmsStatusReportInner *m_inner;
    char m_pad1[89];
    signed char m_flags;
public:
    int getFlags(unsigned char *out);
    int setState(const unsigned char *state);
};

int CSmsStatusReportPd::getFlags(unsigned char *out) {
    if (m_flags == 0) {
        return 8;
    }
    *out = m_flags & 3;
    return 0;
}

int CSmsStatusReportPd::setState(const unsigned char *state) {
    m_inner->m_state = *state;
    m_flags |= 1;
    return 0;
}

struct CSmsCodingHolder {
    int setCoding(const void *coding) __asm__("FUN_08f7947c");
};

class CSmsTextPdu {
    char m_pad[12];
    CSmsCodingHolder m_coding;
public:
    int setCoding(const void *coding);
};

int CSmsTextPdu::setCoding(const void *coding) {
    if (m_coding.setCoding(coding) != 0) {
        return 0;
    }
    return 9;
}

static inline int isZero(int x) { return x == 0; }
static inline int isGt1(unsigned x) { return x > 1U; }

class CSmsAddress {
    int m_pad;
    int m_type;
    int m_plan;
    unsigned m_digits;
    unsigned char m_data[16];
public:
    unsigned encodeServiceCentre(unsigned size, unsigned char *data) const;
    unsigned encode(unsigned size, unsigned char *data) const;
};

unsigned CSmsAddress::encodeServiceCentre(unsigned size, unsigned char *data) const {
    unsigned n = (m_digits + 1) >> 1;
    unsigned res = 0;
    if (data != 0) {
        if ((isZero(m_digits) & isGt1(size)) != 0) {
            data[0] = 0;
            res = 1;
        } else if (size >= n + 2) {
            data[0] = n + 1;
            data[1] = (m_type | m_plan) | 0x80;
            memcpy(data + 2, m_data, n);
            res = n + 2;
        }
    }
    return res;
}

unsigned CSmsAddress::encode(unsigned size, unsigned char *data) const {
    unsigned n = (m_digits + 1) >> 1;
    unsigned res = 0;
    if (data != 0 && size >= n + 2) {
        data[0] = m_digits;
        data[1] = (m_type | m_plan) | 0x80;
        memcpy(data + 2, m_data, n);
        res = n + 2;
    }
    return res;
}
