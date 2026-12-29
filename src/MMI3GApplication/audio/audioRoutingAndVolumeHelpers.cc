/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN14CHBLogDevAdmin13firstInstanceEh=0x08065bb8 _ZNK15CHBUShortList1A2atEi=0x0806b67c _ZlsR16CHBMessageStreamRK13CHBByteStream=0x0807d92c _ZNK15CHBUShortList1B2atEi=0x080860a8 _ZN13CAudioFsmSlot9writeFlagEP14CAudioStreamWr=0x0809e77c _ZN14SAudioElement1C1ERKS_=0x080ec134 _ZN17CAudioStreamEntryaSERKS_=0x08476814 _ZN16CAMFMTunerFblock21selectFmFieldStrengthEi=0x084eb1dc _Z16equalLameClientsRK16CAudioRecordListS1_=0x08631604 _ZN26CASWDLLoggingDataContainer8closeLogEv=0x08686fc4 _ZN26CASWDLLoggingDataContainer8logStartEv=0x0868704c _ZN26CASWDLLoggingDataContainer10logDevicesEv=0x086870d4 _ZN26CASWDLLoggingDataContainer8writeLogEv=0x08688e38 _ZN18CASWDLDigitalRight4readER9CHBString=0x0869ef60 _ZNK25SSGDriveControlAttribute0eqERKS_=0x08f700d4 _ZN22CFollowingMasterDevice11registerFn2Eh=0x08fea1bc _ZTV14SAudioElement1=0x093e2c9c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN13CHBMOSTDeviceC1Ettti=0x08063ac0 _ZN13CHBMOSTDeviceD1Ev=0x08063ade _ZN13CTmcEventDataC2ERKS_=0x080ec07c _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN15CSwdlLogWriter1C1Ev=0x08691314 _ZN15CSwdlLogWriter2C1Ev=0x086982f4 _ZN15CSwdlLogWriter3C1Ev=0x0868d320 _ZN13CSWMetaDigestC1Ev=0x086a0550 _ZN13CSWMetaDigestD1Ev=0x086a0708 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int hbListCheckIndex(const void *list, int index, int line) __asm__("FUN_080849dc");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
};

class CHBMOSTDevice {
    int m_data[3];
public:
    CHBMOSTDevice(unsigned short a, unsigned short b, unsigned short c, int d);
    ~CHBMOSTDevice();
};

int findMostDevice(const CHBMOSTDevice &key, const void *devices) __asm__("FUN_08065b9c");

class CHBLogDevAdmin {
    const void *m_devices;
public:
    int firstInstance(unsigned char fblockId);
};

int CHBLogDevAdmin::firstInstance(unsigned char fblockId) {
    CHBMOSTDevice key(32767, fblockId << 8, 0, 1);
    return findMostDevice(key, m_devices);
}

class CHBUShortList1A {
    int m_count;
    int m_cap;
    unsigned short *m_data;
    unsigned short m_dummy;
public:
    const unsigned short &at(int index) const;
};

const unsigned short &CHBUShortList1A::at(int index) const {
    if (!hbListCheckIndex(this, index, 851)) {
        return m_dummy;
    }
    return m_data[index];
}

class CHBUShortList1B {
    int m_count;
    int m_cap;
    unsigned short *m_data;
    unsigned short m_dummy;
public:
    const unsigned short &at(int index) const;
};

const unsigned short &CHBUShortList1B::at(int index) const {
    if (!hbListCheckIndex(this, index, 872)) {
        return m_dummy;
    }
    return m_data[index];
}

struct CHBMessageStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int writeRaw(const void *data, unsigned len);
    CHBMessageStream &writeUInt(const unsigned &v) __asm__("FUN_0805e9f6");
};

struct CHBByteBuffer {
    int m_pad[2];
    unsigned char m_bytes[1];
};

struct CHBByteStream {
    int m_pad[2];
    CHBByteBuffer *m_buf;
    int m_pad2;
    unsigned m_len;
};

CHBMessageStream &operator<<(CHBMessageStream &stream, const CHBByteStream &value) {
    stream.writeUInt(value.m_len);
    if (value.m_len != 0) {
        stream.writeRaw(value.m_buf->m_bytes, value.m_len);
    }
    return stream;
}

struct CAudioStreamWrSub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int write(const unsigned char *buf, int len);
};

struct CAudioStreamWr {
    int m_pad;
    CAudioStreamWrSub m_sub;
};

extern const CHBTraceInfo traceAudioFsmWrite __asm__("d_09a6ba58");

class CAudioFsmSlot {
    int m_pad[4];
    int m_flag;
public:
    int writeFlag(CAudioStreamWr *wr);
};

int CAudioFsmSlot::writeFlag(CAudioStreamWr *wr) {
    Log log(&traceAudioFsmWrite);
    int res = 0;
    if (wr != 0) {
        unsigned char b = m_flag;
        CAudioStreamWrSub *sub = &wr->m_sub;
        res = (sub->write(&b, 1) == 1);
    }
    return res;
}

class CTmcEventData {
    int m_base[31];
public:
    CTmcEventData(const CTmcEventData &other);
    virtual void v0();
};

class CCOMVersionList {
    int m_data[4];
public:
    CCOMVersionList(const CCOMVersionList &other);
};

class SAudioElement1 : public CTmcEventData {
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
    short m_156;
    int m_160;
    int m_164;
    CCOMVersionList m_168;
public:
    SAudioElement1(const SAudioElement1 &other);
};

SAudioElement1::SAudioElement1(const SAudioElement1 &other)
    : CTmcEventData(other),
      m_128(other.m_128),
      m_132(other.m_132),
      m_136(other.m_136),
      m_140(other.m_140),
      m_144(other.m_144),
      m_148(other.m_148),
      m_152(other.m_152),
      m_156(other.m_156),
      m_160(other.m_160),
      m_164(other.m_164),
      m_168(other.m_168) {}

struct CHBLogDevInfo {
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");
};

class CAudioStreamEntry {
    int m_0;
    unsigned char m_bytes[3];
    int m_8;
    int m_12;
    CHBLogDevInfo m_info;
public:
    CAudioStreamEntry &operator=(const CAudioStreamEntry &other);
};

CAudioStreamEntry &CAudioStreamEntry::operator=(const CAudioStreamEntry &other) {
    m_0 = other.m_0;
    memcpy(m_bytes, other.m_bytes, 3);
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_info = other.m_info;
    return *this;
}

struct CTunerBitset {
    int m_data[3];
    int isSet(int field) const __asm__("FUN_0809b520");
    void set(int field) __asm__("FUN_0809b566");
};

class CAMFMTunerFblock {
    char m_pad0[384];
    CTunerBitset m_bits;
    char m_pad1[24];
    unsigned char m_rows;
    unsigned char m_cols;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void selectRow(unsigned char row);
    int selectFmFieldStrength(int tuner);
};

int CAMFMTunerFblock::selectFmFieldStrength(int tuner) {
    int res = 0;
    if (tuner < m_rows) {
        selectRow(tuner + 1);
        if (!m_bits.isSet(tuner * m_cols)) {
            m_bits.set(tuner * m_cols);
            res = 1;
        }
    }
    return res;
}

int hbAudioListEquals(const void *a, const void *b, int count) __asm__("FUN_0863158c");

struct CAudioRecordList {
    int m_count;
    int m_cap;
    const void *m_data;
};

int equalLameClients(const CAudioRecordList &a, const CAudioRecordList &b) {
    int n = a.m_count;
    if (n != b.m_count) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    return hbAudioListEquals(a.m_data, b.m_data, n);
}

struct CSwdlMutex;

class CSwdlLock {
    int m_data[2];
public:
    CSwdlLock(CSwdlMutex *mutex);
    ~CSwdlLock();
};

class CSwdlLogWriter1 {
    char m_data[60];
public:
    CSwdlLogWriter1();
    void write() __asm__("FUN_086925b8");
};

class CSwdlLogWriter2 {
    int m_data;
public:
    CSwdlLogWriter2();
    void write() __asm__("FUN_08698370");
};

class CSwdlLogWriter3 {
    int m_data;
public:
    CSwdlLogWriter3();
    void write() __asm__("FUN_0868d6bc");
};

struct CSwdlConfigFinish {
    int isFinished() const __asm__("FUN_0868a084");
};

struct CSwdlConfigInst {
    char m_pad[168];
    CSwdlConfigFinish m_finish;
    static CSwdlConfigInst *instance() __asm__("FUN_08681224");
};

struct CSWEventMessage {
    char m_pad[56];
    int m_code;
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void send();
};
CSWEventMessage *createSwEventMessage() __asm__("FUN_08688e08");

extern const char kStrLogDataContFile[] __asm__("s_095bdb30");

class CASWDLLoggingDataContainer {
    char m_pad0[132];
    CSwdlMutex *m_mutex;
    int m_pad1[2];
    CSwdlLogWriter3 *m_devWriter;
    CSwdlLogWriter2 *m_startWriter;
    CSwdlLogWriter1 *m_closeWriter;
public:
    int isLoggingEnabled() __asm__("FUN_08686efc");
    void closeLog();
    void logStart();
    void logDevices();
    void writeLog();
};

void CASWDLLoggingDataContainer::closeLog() {
    CSwdlLock lock(m_mutex);
    if (isLoggingEnabled()) {
        if (m_closeWriter == 0) {
            m_closeWriter = new CSwdlLogWriter1();
            if (m_closeWriter == 0) {
                hbAssertFailed(512, kStrLogDataContFile);
            }
        }
        m_closeWriter->write();
    }
}

void CASWDLLoggingDataContainer::logStart() {
    CSwdlLock lock(m_mutex);
    if (isLoggingEnabled()) {
        if (m_startWriter == 0) {
            m_startWriter = new CSwdlLogWriter2();
            if (m_startWriter == 0) {
                hbAssertFailed(494, kStrLogDataContFile);
            }
        }
        m_startWriter->write();
    }
}

void CASWDLLoggingDataContainer::logDevices() {
    CSwdlLock lock(m_mutex);
    if (isLoggingEnabled()) {
        if (m_devWriter == 0) {
            m_devWriter = new CSwdlLogWriter3();
            if (m_devWriter == 0) {
                hbAssertFailed(476, kStrLogDataContFile);
            }
        }
        m_devWriter->write();
    }
}

void CASWDLLoggingDataContainer::writeLog() {
    CSwdlLock lock(m_mutex);
    if (!CSwdlConfigInst::instance()->m_finish.isFinished()) {
        CSWEventMessage *msg = createSwEventMessage();
        if (msg != 0) {
            msg->m_code = 65244;
            msg->send();
        }
    }
}

struct CHBString;

class CSWMetaDigest {
    int m_data[7];
public:
    CSWMetaDigest();
    ~CSWMetaDigest();
    int read(void *right, CHBString &error) __asm__("FUN_086a0ecc");
};

extern CSwdlMutex g_verifySection __asm__("d_09ce497c");

class CASWDLDigitalRight {
public:
    int read(CHBString &error);
};

int CASWDLDigitalRight::read(CHBString &error) {
    CSwdlLock lock(&g_verifySection);
    CSWMetaDigest digest;
    return digest.read(this, error);
}

class SSGDriveControlAttribute0 {
    int m_0;
    int m_4;
    int m_8;
public:
    int operator==(const SSGDriveControlAttribute0 &other) const;
};

int SSGDriveControlAttribute0::operator==(const SSGDriveControlAttribute0 &other) const {
    if (this == &other) {
        return 1;
    }
    return m_4 == other.m_4 && m_8 == other.m_8;
}

struct CMostFnProp {
    void setFblock(void *fblock) __asm__("FUN_08186e9c");
    unsigned short functionId() const __asm__("FUN_08186e88");
};

struct CMostFnMap {
    int find(const unsigned short &id) const __asm__("FUN_081abe88");
    int remove(const unsigned short &id) __asm__("FUN_081abf60");
    int insert(const unsigned short &id, CMostFnProp *const &prop) __asm__("FUN_081ac20c");
};

class CFollowingMasterDevice {
    int m_pad0;
    unsigned char m_id;
    char m_pad1[27];
    CMostFnMap m_map;
    char m_pad2[5819];
    CMostFnProp m_prop;
public:
    int registerFn2(unsigned char id);
};

int CFollowingMasterDevice::registerFn2(unsigned char id) {
    m_id = id;
    m_prop.setFblock(this);
    unsigned short fid = 0;
    fid = m_prop.functionId();
    if (m_map.find(fid) != -1) {
        m_map.remove(fid);
    }
    CMostFnProp *p = &m_prop;
    return m_map.insert(fid, p);
}
