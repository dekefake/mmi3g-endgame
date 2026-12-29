/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN28CPersistencyDataSetIndexBaseaSERKS_=0x0851ab04 _ZN19CPersistencyJobList8copyFromERKS_=0x0851aca0 _ZN21CPersistencyFileCache7setUsedEii=0x0851b50c _ZN18CPersistencyFileIO26processTransactionResponseERK21CPersistencyFileIOJob=0x0851f6b0 _ZlsR9CHBStreamRK22CPersistencyFileHeader=0x08522038 _Z18debugPersistConnctv=0x088f2c80 _ZN12CIRCPresCtrl18requestWriteStringERKx=0x088f7940 _ZN12CIRCPresCtrl17requestReadStringERKx=0x088f79a4 _ZN12CIRCPresCtrl17requestWriteArrayERKx=0x088f7a34 _ZN12CIRCPresCtrl16requestReadArrayERKx=0x088f7a98 _ZN15CRACPresCtrlAux12sendBufferOkERKx=0x088fb528 _ZN15CRACPresCtrlAux15sendStringEmptyERKx=0x088fb660 _ZNK6ch_map4HASHEj=0x08c7b830 _ZN6ch_map10init_tableEj=0x08c7b8a0 _ZNK25SSGDriveControlAttribute2eqERKS_=0x08f6ff98 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN7CIdListC1Ev=0x08099b5c _ZN7CIdListD1Ev=0x080728e0 _ZN28CPersistencyTransactionEventC1EiRK20CPersistencyResponse=0x085164c8 _ZN28CPersistencyTransactionEventD1Ev=0x085164e4 _ZN32CPersistenceNotificationConsumerC1Ev=0x088f2c3c */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void *operator new[](size_t size) throw() __asm__("FUN_0807e760");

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
    CHBString(const char *s);
    CHBString(const CHBString &other);
    ~CHBString();
    CHBString &append(const char *s) __asm__("FUN_0806a21c");
};

class CIdList {
    int m_data[4];
public:
    CIdList();
    ~CIdList();
};

struct ch_map_elem {
    void *m_key;
    int m_val;
    void *m_owner;
};

class ch_map {
    int m_0;
    void *m_defaultKey;
    void *m_emptyKey;
    int m_12;
    int m_sentinel;
    int m_20;
    int m_24;
    ch_map_elem *m_table;
    ch_map_elem *m_tableEnd;
    ch_map_elem *m_primaryEnd;
    unsigned m_tableSize;
    unsigned m_tableMask;
    char m_pad[24];
public:
    ch_map &operator=(const ch_map &other) __asm__("FUN_08c7b90c");
    ch_map_elem *HASH(unsigned x) const;
    void init_table(unsigned T);
};

ch_map_elem *ch_map::HASH(unsigned x) const {
    return m_table + (m_tableMask & x);
}

void ch_map::init_table(unsigned T) {
    m_tableMask = T - 1;
    m_tableSize = T;
    unsigned total = T + (T >> 1);
    m_table = new ch_map_elem[total];
    m_tableEnd = m_table + total;
    m_primaryEnd = m_table + T;
    for (ch_map_elem *p = m_table; p < m_primaryEnd; ++p) {
        p->m_owner = &m_sentinel;
        p->m_key = m_emptyKey;
    }
    m_table->m_key = m_defaultKey;
}

struct CMostPayload {
    CMostPayload &operator=(const CMostPayload &other) __asm__("FUN_0807d6b4");
};

class CPersistencyDataSetIndexBase : public ch_map {
    CMostPayload m_payload;
public:
    CPersistencyDataSetIndexBase &operator=(const CPersistencyDataSetIndexBase &other);
};

CPersistencyDataSetIndexBase &CPersistencyDataSetIndexBase::operator=(const CPersistencyDataSetIndexBase &other) {
    if (this != &other) {
        ch_map::operator=(other);
        m_payload = other.m_payload;
    }
    return *this;
}

struct CEvTime {
    int m_data[2];
    void copyFrom(const CEvTime &other) __asm__("FUN_08084d7e");
};

struct CPersistencyJobListBase {
    char m_pad[80];
    void copyBase(const CPersistencyJobListBase &other) __asm__("FUN_0851ac68");
};

class CPersistencyJobList : public CPersistencyJobListBase {
    int m_80;
    int m_84;
    CEvTime m_time;
public:
    void copyFrom(const CPersistencyJobList &other);
};

void CPersistencyJobList::copyFrom(const CPersistencyJobList &other) {
    copyBase(other);
    m_80 = other.m_80;
    m_84 = other.m_84;
    m_time.copyFrom(other.m_time);
}

struct CPersistencyCacheEntry {
    int m_pad[2];
    int m_used;
};

struct CPersistencyCacheIterator {
    CPersistencyCacheEntry *operator->() const __asm__("FUN_0851902c");
};

class CPersistencyFileCache {
    int m_count;
public:
    CPersistencyCacheIterator &at(int index) __asm__("FUN_0851b170");
    void setUsed(int index, int used);
};

void CPersistencyFileCache::setUsed(int index, int used) {
    if (index >= 0 && index < m_count) {
        at(index)->m_used = used;
    }
}

struct CPersistencyResponse {
    unsigned m_sessionId;
    int m_pad[3];
    int m_status;
};

struct CPersistencyFileIOJob {
    int m_pad[2];
    CPersistencyResponse m_resp;
};

struct CPersistencyEventConsumer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void dispatch();
};

class CPersistencyTransactionEvent {
    int m_data[6];
public:
    CPersistencyTransactionEvent(int flag, const CPersistencyResponse &resp);
    ~CPersistencyTransactionEvent();
    CPersistencyEventConsumer *consumer() __asm__("FUN_085179c8");
};

extern const CHBTraceInfo traceFileIo __asm__("d_09cdf570");
extern const char kStrProcTxResp[] __asm__("s_0954cffc");

class CPersistencyFileIO {
public:
    int processTransactionResponse(const CPersistencyFileIOJob &job);
};

int CPersistencyFileIO::processTransactionResponse(const CPersistencyFileIOJob &job) {
    Log log(&traceFileIo);
    log.info(kStrProcTxResp, job.m_resp.m_sessionId);
    if (job.m_resp.m_status != 3 && job.m_resp.m_status != 4) {
        CPersistencyTransactionEvent ev(0, job.m_resp);
        ev.consumer()->dispatch();
    }
    return 1;
}

struct CHBStream {
    CHBStream &writeStr(CHBString &s) __asm__("FUN_08077954");
    void writeByte(const unsigned char &b) __asm__("FUN_0805e97e");
};

struct CPersistencyFileHeader {
    short m_major;
    short m_minor;
    int m_pad;
    CHBString m_name;
};

extern const char kStrDollar[] __asm__("d_0954e03c");

CHBStream &operator<<(CHBStream &stream, const CPersistencyFileHeader &header) {
    CHBString name(header.m_name);
    name.append(kStrDollar);
    stream.writeStr(name);
    unsigned char b0 = header.m_major;
    unsigned char b1 = header.m_minor;
    stream.writeByte(b0);
    stream.writeByte(b1);
    return stream;
}

class CPersistenceNotificationConsumer {
    int m_data[13];
public:
    CPersistenceNotificationConsumer();
};

void *findPersistencePresCtrl(const char *name) __asm__("FUN_0871951c");
void *findDiagBusBroker(const char *name) __asm__("FUN_087068d0");
extern CPersistenceNotificationConsumer *g_debugConsumer __asm__("d_09a50320");
extern void *g_debugBroker __asm__("d_09a50318");
extern void *g_debugDiagBusBroker __asm__("d_09a5031c");
extern const char kStrPersistPresCtrl[] __asm__("s_096b11ec");

int debugPersistConnct() {
    if (g_debugConsumer == 0) {
        g_debugConsumer = new CPersistenceNotificationConsumer();
    }
    if (g_debugBroker == 0) {
        g_debugBroker = findPersistencePresCtrl(kStrPersistPresCtrl);
    }
    if (g_debugDiagBusBroker == 0) {
        g_debugDiagBusBroker = findDiagBusBroker(kStrPersistPresCtrl);
    }
    return g_debugConsumer != 0 && g_debugBroker != 0 && g_debugDiagBusBroker != 0;
}

struct CIrcResponder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void replyReadBuf(const int &ns, const long long &key, const void *buf, const int &err);
    virtual void v24(); virtual void v25();
    virtual void replyWriteStr(const int &ns, const long long &key, const int &err);
    virtual void replyReadStr(const int &ns, const long long &key, const CHBString &val, const int &err);
    virtual void replyWriteArr(const int &ns, const long long &key, const int &err);
    virtual void replyReadArr(const int &ns, const long long &key, const CIdList &val, const int &err);
};

extern const CHBTraceInfo traceIrcWriteStr __asm__("d_09d03050");
extern const CHBTraceInfo traceIrcReadStr __asm__("d_09d03044");
extern const CHBTraceInfo traceIrcWriteArr __asm__("d_09d03038");
extern const CHBTraceInfo traceIrcReadArr __asm__("d_09d0302c");
extern const char kStrIrcWriteStr[] __asm__("s_096b3614");
extern const char kStrIrcReadStr[] __asm__("s_096b365c");
extern const char kStrIrcInvalidKey[] __asm__("s_096b36a4");
extern const char kStrIrcWriteArr[] __asm__("s_096b36b0");
extern const char kStrIrcReadArr[] __asm__("s_096b36f8");

class CIRCPresCtrl {
    char m_pad[52];
    CIrcResponder *m_resp;
public:
    void requestWriteString(const long long &key);
    void requestReadString(const long long &key);
    void requestWriteArray(const long long &key);
    void requestReadArray(const long long &key);
};

void CIRCPresCtrl::requestWriteString(const long long &key) {
    Log log(&traceIrcWriteStr);
    log.warning(kStrIrcWriteStr);
    m_resp->replyWriteStr(5, key, 2);
}

void CIRCPresCtrl::requestReadString(const long long &key) {
    Log log(&traceIrcReadStr);
    log.warning(kStrIrcReadStr);
    CHBString invalid(kStrIrcInvalidKey);
    m_resp->replyReadStr(5, key, invalid, 2);
}

void CIRCPresCtrl::requestWriteArray(const long long &key) {
    Log log(&traceIrcWriteArr);
    log.warning(kStrIrcWriteArr);
    m_resp->replyWriteArr(5, key, 2);
}

void CIRCPresCtrl::requestReadArray(const long long &key) {
    Log log(&traceIrcReadArr);
    log.warning(kStrIrcReadArr);
    CIdList empty;
    m_resp->replyReadArr(5, key, empty, 2);
}

extern const CHBTraceInfo traceRacAuxBuf __asm__("d_09d0311c");
extern const CHBString g_sqlNoMessage __asm__("d_09a6b4c0");

class CRACPresCtrlAux {
    char m_pad0[136];
    CIrcResponder *m_resp;
    int m_pad1[3];
    int m_buf;
public:
    void sendBufferOk(const long long &key);
    void sendStringEmpty(const long long &key);
};

void CRACPresCtrlAux::sendBufferOk(const long long &key) {
    Log log(&traceRacAuxBuf);
    m_resp->replyReadBuf(2, key, &m_buf, 0);
}

void CRACPresCtrlAux::sendStringEmpty(const long long &key) {
    m_resp->replyReadStr(2, key, g_sqlNoMessage, 2);
}

class SSGDriveControlAttribute2 {
    int m_0;
    int m_4;
    int m_8;
public:
    int operator==(const SSGDriveControlAttribute2 &other) const;
};

int SSGDriveControlAttribute2::operator==(const SSGDriveControlAttribute2 &other) const {
    if (this == &other) {
        return 1;
    }
    return m_8 == other.m_8 && m_4 == other.m_4;
}
