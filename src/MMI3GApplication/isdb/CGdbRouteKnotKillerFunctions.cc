/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN18CHeapObjectPointerD1Ev=0x08cc4900 */
class CISLitContinuation;
class CISLitFeature;
class CISLitRecordRange;
class CNdlDatabase;

class TGdbRouteContentLine {
public:
    short m_value;
    short m_value2;
};

class CHeapObjectPointer {
public:
    ~CHeapObjectPointer();

    CNdlDatabase *m_ndlDatabase;
};

class CNdlDatabase {
public:
    void unlock() __asm__("FUN_080b6ffc");
};

class CNdlTableLock {
public:
    void release() __asm__("FUN_08cc4954");

    CNdlDatabase *m_ndlDatabase;
};

class CISGdbLitBlockEntry {
public:
    unsigned getSize() __asm__("FUN_08cc61ea");
    unsigned getCompressedSize() __asm__("FUN_08cc61fe");

    unsigned short m_value;
    unsigned short m_value2;
    unsigned char m_flag;
    unsigned char m_flag2;
};

class CNavTileReader {
public:
    int next() __asm__("FUN_08cc8800");
};

class CISLitBlockReader : public CNavTileReader {
public:
    int follow(CISLitContinuation *) __asm__("FUN_08ccfbfc");

    int m_pad[264];
};

class CISLitIterator : public CISLitBlockReader {
public:
    int restoreRange(CISLitRecordRange *isLitRecordRange) __asm__("FUN_08ccac7c");
    int setFeatures(CISLitFeature *isLitFeature, short value) __asm__("FUN_08ccb334");

    int m_value;
    int m_pad[127];
    int m_value2;
    int m_pad2[130];
    CISLitFeature *m_isLitFeature;
    short m_value3;
};

class CISLitContinuation {
public:
};

class CISLitRecordRange : public CISLitContinuation {
public:
};

class CISLitColumns {
public:
    int isAttribute() __asm__("FUN_08ccb530");

    int m_value;
};

class CGdbRouteKnotKiller {
public:
    static unsigned short getEnd(TGdbRouteContentLine *tGdbRouteContentLine) __asm__("FUN_08cba868");
};

int handle(unsigned char) __asm__("FUN_08cd0580");
signed char toLowerCase(int value) __asm__("FUN_08cd05ac");

unsigned short CGdbRouteKnotKiller::getEnd(TGdbRouteContentLine *tGdbRouteContentLine)
{
    return tGdbRouteContentLine->m_value + tGdbRouteContentLine->m_value2;
}

CHeapObjectPointer::~CHeapObjectPointer()
{
    CNdlDatabase *ndlDatabase = m_ndlDatabase;
    if (ndlDatabase)
        ndlDatabase->unlock();
}

void CNdlTableLock::release()
{
    CNdlDatabase *ndlDatabase = m_ndlDatabase;
    if (ndlDatabase) {
        ndlDatabase->unlock();
        m_ndlDatabase = 0;
    }
}

unsigned CISGdbLitBlockEntry::getSize()
{
    return m_value2 | (m_flag2 << 16);
}

unsigned CISGdbLitBlockEntry::getCompressedSize()
{
    return m_value | (m_flag << 16);
}

int CISLitIterator::restoreRange(CISLitRecordRange *isLitRecordRange)
{
    int follow2 = follow(isLitRecordRange);
    if (follow2) {
        m_value = 1;
        m_value2 = 1;
        return next();
    }
    m_value = follow2;
    return 0;
}

int CISLitIterator::setFeatures(CISLitFeature *isLitFeature, short value)
{
    m_isLitFeature = isLitFeature;
    m_value3 = value;
    return 2096;
}

int CISLitColumns::isAttribute()
{
    return 11 >= (unsigned)(m_value - 7);
}

signed char toLowerCase(int value)
{
    return handle(value);
}
