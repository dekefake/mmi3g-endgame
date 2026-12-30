/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-builtin -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */
static inline int isNull(const void *p) { return p == 0; }
static inline int isEq(int a, int b) { return a == b; }

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

struct STmcSourceSelection {
    int m_0[20];
    int m_current;

    int sendSources(int count) __asm__("FUN_0825d910");
    void clearSources() __asm__("FUN_0825dbd0");
};

void STmcSourceSelection::clearSources()
{
    if (m_current >= 0) {
        m_current = 0x7fffffff;
        sendSources(1);
        m_current = -1;
    }
}

int getTmcTableState() __asm__("FUN_08ea45cc");

struct CTmcAmericanTables {
    int m_version;

    void reset() __asm__("FUN_08267458");
    int clearTables() __asm__("FUN_082674fc");
};

int CTmcAmericanTables::clearTables()
{
    int state = getTmcTableState();
    if (state >= 0 && m_version != state) {
        m_version = state;
        reset();
        return 1;
    }
    return 0;
}

extern char tmcWarningTrace[] __asm__("d_09c90980");
extern const char sStartBuildWrongStatus[] __asm__("s_0942ff48");

const char *tmcLoaderStateName(int state) __asm__("FUN_08267574");
void tmcTraceLog(void *channel, const char *format, ...) __asm__("FUN_08e832b0");

struct CTmcLocationTableBuilder {
    int m_0[2];
    int m_status;

    int beginBuildList() __asm__("FUN_082677ac");
};

int CTmcLocationTableBuilder::beginBuildList()
{
    int status = m_status;
    if ((isEq(status, 0) | isEq(status, 4)) || status == 6) {
        m_status = 1;
        return 0;
    }
    tmcTraceLog(tmcWarningTrace, sStartBuildWrongStatus, tmcLoaderStateName(status));
    return -1;
}

struct STmcLocationRequest {
    void *m_decoder;
    int *m_counter;
    int m_8[4];
};

struct CTmcLocationDecoder {
    int writeMessage(const void *message, STmcLocationRequest *output, int remaining) __asm__("FUN_08268a6c");
    int decode(const void *message, STmcLocationRequest *request) __asm__("FUN_082690f0");
};

int CTmcLocationDecoder::decode(const void *message, STmcLocationRequest *request)
{
    STmcLocationRequest probe;
    int count = 0;
    memcpy(&probe, request, sizeof(probe));
    probe.m_decoder = this;
    probe.m_counter = &count;
    int rc = writeMessage(message, &probe, -1);
    if (rc < 0)
        return rc;
    return writeMessage(message, request, count);
}

struct STmcStorageHeader {
    int m_0[3];
    int m_list12[2];
    int m_list20[2];
    int m_list28[2];
    int m_list36[2];
    int m_recordSize;
    int m_48[4];
    int m_list64[2];
};

struct STmcListCounts {
    int m_total;
    int m_list36;
    int m_list28;
    int m_list12;
    int m_list20;
    int m_extensions;
    int m_list64;
};

struct STmcRecordList {
    unsigned m_first;
};

struct STmcMessageStorage {
    int m_0;
    STmcStorageHeader *m_header;
    int m_8[4];
    int m_capacity;
    int m_28;
    int m_headerOffset;
    char m_shared[12];

    unsigned countRecords(const void *list, int *extensions) const __asm__("FUN_08d65048");
    STmcRecordList *getList(int list) const __asm__("FUN_08d651ec");
    void appendRecord(STmcRecordList *list, unsigned offset) __asm__("FUN_08d64d78");
    unsigned *getField(void *message, int key) const __asm__("FUN_080faff8");
    void *at(unsigned offset) const __asm__("FUN_080dcebc");

    void countLists(STmcListCounts *counts) __asm__("FUN_08d650b8");
    int appendMessage(int list, unsigned storageId) __asm__("FUN_08d65238");
    int setSortKey(void *message, int key, unsigned value) __asm__("FUN_08d65320");
    int copyRecord(unsigned to, unsigned from) __asm__("FUN_08d65760");
    unsigned firstStorageId(int list) __asm__("FUN_08d65958");
    void *headerAt(unsigned storageId) __asm__("FUN_08d659c8");
    int setListShared(unsigned list, int shared) __asm__("FUN_08d65b30");
};

void STmcMessageStorage::countLists(STmcListCounts *counts)
{
    counts->m_total = m_capacity;
    counts->m_list36 = 0;
    counts->m_list28 = 0;
    counts->m_list12 = 0;
    counts->m_list64 = 0;
    counts->m_list20 = 0;
    counts->m_extensions = 0;
    if (m_header && m_capacity) {
        counts->m_list36 = countRecords(m_header->m_list36, 0);
        counts->m_list28 = countRecords(m_header->m_list28, &counts->m_extensions);
        counts->m_list12 = countRecords(m_header->m_list12, &counts->m_extensions);
        counts->m_list20 = countRecords(m_header->m_list20, &counts->m_extensions);
        counts->m_list64 = countRecords(m_header->m_list64, &counts->m_extensions);
    }
}

int STmcMessageStorage::appendMessage(int list, unsigned storageId)
{
    STmcRecordList *entry = getList(list);
    if (!entry)
        return 0;
    appendRecord(entry, storageId);
    return 1;
}

int STmcMessageStorage::setSortKey(void *message, int key, unsigned value)
{
    unsigned *slot = getField(message, key);
    if (!slot)
        return 0;
    *slot = value;
    return 1;
}

int STmcMessageStorage::copyRecord(unsigned to, unsigned from)
{
    void *dst = at(to);
    void *src = at(from);
    if ((isNull(dst) | isNull(src)) || !m_header)
        return 0;
    memcpy(dst, src, m_header->m_recordSize);
    return 1;
}

unsigned STmcMessageStorage::firstStorageId(int list)
{
    STmcRecordList *entry = getList(list);
    if (!entry)
        return 0;
    return entry->m_first;
}

void *STmcMessageStorage::headerAt(unsigned storageId)
{
    char *entry = static_cast<char *>(at(storageId));
    if (!entry)
        return 0;
    return m_headerOffset ? entry + m_headerOffset : 0;
}

int STmcMessageStorage::setListShared(unsigned list, int shared)
{
    if (list > 11)
        return 0;
    m_shared[list] = shared == 0;
    return 1;
}

extern short xacLoadedFlag __asm__("d_09a5bea4");
extern char xacErrorChannel[] __asm__("d_09a5b6a4");
extern const char sTltInvalid[] __asm__("s_0987ff3c");
extern int xacVersionValue __asm__("d_09a5bd98");

int tmcDbmCheckCounter() __asm__("FUN_08ea45cc");

int tmcDbmCheckCounter()
{
    if (!xacLoadedFlag) {
        tmcTraceLog(xacErrorChannel, sTltInvalid, -1, 1426);
        return -1;
    }
    return xacVersionValue;
}
