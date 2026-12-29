/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistencyFileC1Ev=0x0851febc _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN22CPersistencyCacheArrayC1Ei=0x0851c60c _ZN22CPersistencyFileHeaderC1Ev=0x08518d78 _ZN23CPersistencyFileHeader2C1Ev=0x08518d78 _ZN27CPersistencyDataSetStreams2C1ERK17CInterfaceVersion=0x0851aa28 _ZN6SData8C1Eii=0x0851c670 _ZN9CHBStringC1EP5SData=0x08078040 */
class SData;
class SData3;
class SData2;
class SData4;
class CPersistencyCacheEntry;
class CPersistencyDataSetStreamsBase;
class CPersistenceNosibForwarder_2;

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &other);
    ~CInterfaceVersion();

    char m_data0[8];
};

class CHBString {
public:
    CHBString(SData *);
    ~CHBString();

    char m_data0[4];
};

class CPersistencyFileHeader {
public:
    CPersistencyFileHeader();

    CInterfaceVersion m_0;
    CHBString m_8;
    int m_12;
    signed char m_16;
};

class CPersistencyDataSetIndexBase {
public:
    CPersistencyDataSetIndexBase &operator=(const CPersistencyDataSetIndexBase &other) __asm__("FUN_0851ab04");

    char m_data0[96];
};

class CPersistencyDataSetIndex {
public:
    CPersistencyDataSetIndex &operator=(const CPersistencyDataSetIndex &other) __asm__("FUN_0851ab7c");

    char m_data0[96];
};

class CInterfaceVersion2 {
public:
    CInterfaceVersion2 &operator=(const CInterfaceVersion2 &other) __asm__("FUN_0806d09c");

    char m_data[4];
};

class CPersistencyDataSetStreams {
public:
    CPersistencyDataSetStreams &operator=(const CPersistencyDataSetStreams &other) __asm__("FUN_0851abd8");

    CPersistencyDataSetIndexBase m_0;
    CPersistencyDataSetIndex m_96;
    CInterfaceVersion2 m_192;
};

class ch_map {
public:
    SData3 *update(int) __asm__("FUN_08c7bbfc");
    int query(SData2 *object) __asm__("FUN_0851ae80");
    int query2(SData4 *object) __asm__("FUN_0851b704");
};

class CPersistencyCacheList {
public:
    int begin() __asm__("FUN_085191bc");
    int insert(int, const CPersistencyCacheEntry &) __asm__("FUN_0851c480");
    void insertFirst(const CPersistencyCacheEntry &entry) __asm__("FUN_0851c52c");
};

class CPersistencyCacheArray {
public:
    CPersistencyCacheArray(int);
    ~CPersistencyCacheArray();

    char m_data0[16];
};

class SData8 {
public:
    SData8(int value2, int value);

    CPersistencyCacheArray m_0;
    int m_16;
};

class CPersistencyFileHeader2 {
public:
    CPersistencyFileHeader2();
    ~CPersistencyFileHeader2();

    char m_data0[20];
};

class CPersistencyDataSetStreams2 {
public:
    CPersistencyDataSetStreams2(const CInterfaceVersion &);
    ~CPersistencyDataSetStreams2();

    char m_data0[200];
};

class CPersistencyFile {
public:
    CPersistencyFile();

    CPersistencyFileHeader2 m_0;
    CPersistencyDataSetStreams2 m_20;
    CPersistencyDataSetStreams2 m_220;
};

class SData3 {
public:
    int m_0;
};

class SData2 {
public:
    unsigned short m_0;
};

class SData4 {
public:
    unsigned short m_0;
};

class SData5 {
public:
    int m_0;
};

class SData6 {
public:
    CPersistencyDataSetStreamsBase *m_0;
};

class CPersistencyDataSetStreamsBase {
public:
    CPersistencyDataSetStreamsBase *getValue() __asm__("FUN_0851fb68");
};

class SData7 {
public:
    CPersistenceNosibForwarder_2 *m_0;
};

class CPersistenceNosibForwarder_2 {
public:
    int forward(SData7 *, int, int) __asm__("FUN_0851fbb4");
};

extern CInterfaceVersion g_interfaceVersion __asm__("d_09cdf5d0");
extern SData g_data __asm__("d_0954b7a0");

int deletePersistencyDataSetStreams(int) __asm__("FUN_0851fb14");
int deletePersistencyDataSetStreams2(int value, SData5 *object) __asm__("FUN_0851fb30");
CPersistencyDataSetStreamsBase *getValue2(int value, SData6 *object) __asm__("FUN_0851fb94");
int forward2(int value3, SData7 *object, int value, int value2) __asm__("FUN_0851fbcc");

CPersistencyFileHeader::CPersistencyFileHeader()
    : m_0(g_interfaceVersion), m_8(&g_data), m_12(0), m_16(0)
{
}

CPersistencyDataSetStreams &CPersistencyDataSetStreams::operator=(const CPersistencyDataSetStreams &other)
{
    m_0 = other.m_0;
    m_96 = other.m_96;
    m_192 = other.m_192;
    return *this;
}

int ch_map::query(SData2 *object)
{
    SData3 *data = update(object->m_0);
    return data->m_0;
}

int ch_map::query2(SData4 *object)
{
    SData3 *data = update(object->m_0);
    return data->m_0;
}

void CPersistencyCacheList::insertFirst(const CPersistencyCacheEntry &entry)
{
    insert(begin(), entry);
}

SData8::SData8(int value2, int value)
    : m_0(value), m_16(value2)
{
}

int deletePersistencyDataSetStreams2(int value, SData5 *object)
{
    return deletePersistencyDataSetStreams(object->m_0);
}

CPersistencyDataSetStreamsBase *getValue2(int value, SData6 *object)
{
    CPersistencyDataSetStreamsBase *persistencyDataSetStreamsBase = object->m_0->getValue();
    object->m_0 = persistencyDataSetStreamsBase;
    return persistencyDataSetStreamsBase;
}

int forward2(int value3, SData7 *object, int value, int value2)
{
    return object->m_0->forward(object, value, value2);
}

CPersistencyFile::CPersistencyFile()
    : m_20(g_interfaceVersion), m_220(g_interfaceVersion)
{
}
