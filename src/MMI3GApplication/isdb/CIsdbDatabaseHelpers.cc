/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHeapObjectD2Ev=0x080b6b00 _ZN15CXacBasePointerD1Ev=0x080b8bec _ZTV11CGdbCluster=0x0981d2f0 _ZN11CGdbClusterD1Ev=0x08cabf18 _ZN11CGdbClusterD0Ev=0x08cabf54 _ZTV8CGdbBlob=0x0981f134 _ZN8CGdbBlobD1Ev=0x08cb0e58 _ZN8CGdbBlobD0Ev=0x08cb0e78 _ZN13CGdbMrdObjectD2Ev=0x08cbefbc _ZN22CHeapObjectPointerBaseD1Ev=0x08cc48ec _ZTV10CGdbMrdWay=0x098234a4 _ZN10CGdbMrdWayD0Ev=0x08cbde70 */
#pragma interface

extern int g_gdbMainVersion __asm__("d_09d0afa4");
extern int g_litMainVersion __asm__("d_09d0b080");
extern char g_gdbRouteRegistry[] __asm__("d_09d0afa8");

void *hbMemcpy(void *dst, const void *src, unsigned int len) __asm__("FUN_08049910");
int absValue(int x) __asm__("FUN_0804cdac");
int getGdbMainVersion(void *db) __asm__("FUN_08cb3aa4");
int getLitMainVersion(void *db) __asm__("FUN_08cdc4bc");
int addGdbPoint(void *registry, int a, int b, int c) __asm__("FUN_08cb7800");
int addGdbRoutePart(void *registry, int a, int b) __asm__("FUN_08cb7a98");

class CHeapObject {
public:
    virtual ~CHeapObject();
    static void operator delete(void *memory) __asm__("FUN_080b6afc");
    int m_pad4[6];
};

class CXacBasePointer {
public:
    ~CXacBasePointer();
    void clear() __asm__("FUN_080b8e50");
    int m_0;
};

class CGdbCluster : public CHeapObject {
public:
    virtual ~CGdbCluster();

    int m_pad28[17];
    CXacBasePointer m_ptr;
};

class CGdbBlob : public CHeapObject {
public:
    virtual ~CGdbBlob();

    int m_pad28[2];
    int m_data;
};

class CHeapObjectPointerBase {
public:
    ~CHeapObjectPointerBase();
    int m_0;
};

class CGdbMrdObject : public CHeapObject {
public:
    virtual ~CGdbMrdObject();
    int m_pad28[10];
};

class CGdbMrdWay : public CGdbMrdObject {
public:
    virtual ~CGdbMrdWay();

    CHeapObjectPointerBase m_ptrA;
    int m_pad72[5];
    CHeapObjectPointerBase m_ptrB;
    CHeapObjectPointerBase m_ptrC;
};

class CHeapJobBase {
public:
    virtual ~CHeapJobBase();
    void initialiseJob(int id, int param) __asm__("FUN_08ca7724");

    unsigned short m_id;
    int m_param;
    int m_pad12[49];
};

class CGdbSingleFileJob : public CHeapJobBase {
public:
    void initialise(int id, int target, int param) __asm__("FUN_08cc4260");
    void initSingleFileJob(int target) __asm__("FUN_08cc4298");

    int m_target;
    int m_212;
    int m_pad216[3];
    int m_228;
    int m_232;
};

class CISLitBuffer {
public:
    void reset() __asm__("FUN_08cceaa4");
    char m_data[2520];
};

class CISLitIndexBuffer {
public:
    void clear() __asm__("FUN_08cdbec4");
    int m_0;
};

class CISLitEntryHolder {
public:
    void resetEntry() __asm__("FUN_08cce088");
    char m_pad0[124];
    CISLitBuffer m_buffer;
};

class CISLitClusterHelperA {
public:
    void reset() __asm__("FUN_08cc734a");
    int m_data[2];
};

class CISLitClusterHelperB {
public:
    void reset() __asm__("FUN_08ccf670");
    int m_data[10];
};

class CISLitClusterHelperC {
public:
    void reset() __asm__("FUN_08cd00fc");
    char m_data[804];
};

class CISLitClusterSet {
public:
    void resetClusters() __asm__("FUN_08ccf714");

    int m_0;
    int m_4;
    char m_pad8[184];
    CISLitClusterHelperA m_helperA;
    CISLitClusterHelperB m_helperB;
    CISLitClusterHelperC m_helperC;
    short m_1044;
    int m_1048;
    int m_1052;
};

class CISLitQuery {
public:
    int restart(int mode) __asm__("FUN_08cda414");
    int restartQuery() __asm__("FUN_08cdae34");

    int m_0;
    CISLitBuffer m_buf0;
    CISLitBuffer m_buf1;
    CISLitBuffer m_buf2;
    CISLitBuffer m_buf3;
    char m_pad10084[10936];
    CISLitIndexBuffer m_index;
};

class CISLitListTable {
public:
    short getListIndex(int idx) const __asm__("FUN_08cc7436");
    short m_pad[3];
    short m_entries[1];
};

struct CGdbClusterEntry {
    int m_data[5];
};

class CGdbClusterTable {
public:
    CGdbClusterEntry *getClusterEnd(int index) __asm__("FUN_08cae818");
    char m_pad0[1008];
    CGdbClusterEntry m_entries[1];
};

class CGGdbController {
public:
    int getBottom() const __asm__("FUN_08cb3a50");

    char m_pad0[900];
    int m_bottom;
};

class CISLitBlockReader {
public:
    bool hasMore() const __asm__("FUN_08cc73e4");

    const char *m_current;
    char m_pad4[200];
    const char *m_records;
    unsigned short m_size;
};

class CIsdbTileRange {
public:
    void clearBounds(int *minVal, int *maxVal) __asm__("FUN_09251744");
};

struct CGdbFlagsBitfield {
    unsigned int f0 : 10;
    unsigned int f1 : 1;
    unsigned int f2 : 4;
    unsigned int f3 : 3;
    unsigned int f4 : 1;
    unsigned int f5 : 13;
};

int cacheGdbMainVersion(void *db) __asm__("FUN_08cb3a8c");
int cacheLitMainVersion(void *db) __asm__("FUN_08cd0654");
void *setGdbBox(void *dst, const void *src) __asm__("FUN_08cb7564");
int getGdbTwid(int a, int b, int c) __asm__("FUN_08cb7954");
int addRoutePart(int a, int b) __asm__("FUN_08cb8174");
void setGdbFlags(CGdbFlagsBitfield *dst, CGdbFlagsBitfield src) __asm__("FUN_08caab44");
short angleDifference(int a, int b) __asm__("FUN_093c30f0");

CGdbCluster::~CGdbCluster()
{
    m_ptr.clear();
}

CGdbBlob::~CGdbBlob()
{
    m_data = 0;
}

CGdbMrdWay::~CGdbMrdWay()
{
}

void CGdbSingleFileJob::initialise(int id, int target, int param)
{
    initialiseJob(id, param);
    m_target = target;
    m_id = id;
    m_212 = 0;
    m_228 = 0;
    m_232 = 0;
}

void CGdbSingleFileJob::initSingleFileJob(int target)
{
    initialise((unsigned short)m_id, target, m_param);
}

void CISLitEntryHolder::resetEntry()
{
    m_buffer.reset();
}

void CISLitClusterSet::resetClusters()
{
    ((int *)this)[59] = 1;
    m_1044 = -1;
    m_1048 = 0;
    m_1052 = 0;
    m_helperC.reset();
    m_helperB.reset();
    m_helperA.reset();
    m_4 = 0;
    ((int *)this)[58] = 0;
}

int CISLitQuery::restartQuery()
{
    m_buf0.reset();
    m_buf1.reset();
    m_buf2.reset();
    m_buf3.reset();
    m_index.clear();
    return restart(0);
}

short CISLitListTable::getListIndex(int idx) const
{
    return m_entries[idx];
}

CGdbClusterEntry *CGdbClusterTable::getClusterEnd(int index)
{
    return &m_entries[index];
}

int CGGdbController::getBottom() const
{
    return m_bottom;
}

bool CISLitBlockReader::hasMore() const
{
    const char *current = m_current;
    return current < m_records + m_size;
}

void CIsdbTileRange::clearBounds(int *minVal, int *maxVal)
{
    *minVal = 0;
    *maxVal = 0;
}

int cacheGdbMainVersion(void *db)
{
    int v = getGdbMainVersion(db);
    g_gdbMainVersion = v;
    return v;
}

int cacheLitMainVersion(void *db)
{
    int v = getLitMainVersion(db);
    g_litMainVersion = v;
    return v;
}

void *setGdbBox(void *dst, const void *src)
{
    return hbMemcpy(dst, src, 16);
}

int getGdbTwid(int a, int b, int c)
{
    return addGdbPoint(g_gdbRouteRegistry, a, b, c);
}

int addRoutePart(int a, int b)
{
    return addGdbRoutePart(g_gdbRouteRegistry, a, b);
}

void setGdbFlags(CGdbFlagsBitfield *dst, CGdbFlagsBitfield src)
{
    dst->f0 = src.f0;
    dst->f1 = src.f1;
    dst->f2 = src.f2;
    dst->f3 = src.f3;
    dst->f4 = src.f4;
    dst->f5 = 0;
}

short angleDifference(int a, int b)
{
    short d = (short)absValue(b - a);
    if (d > 180)
        d = (short)(360 - d);
    return d;
}
