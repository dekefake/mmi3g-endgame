/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyCacheIterator;
class CPersistencyDataSetPosition;
class CPersistencyFile;
class SPersistencyCacheIteratorData;
class SPersistencyDataSetIndexEntry;
class SPersistencyDataSetStreamsEntry;

class CPersistencyCacheArray {
public:
    CPersistencyCacheIterator &operator[](int index) __asm__("FUN_0851b13c");

    int m_0[6];
};

class CPersistencyCacheEntry {
public:
    int m_0;
};

class CPersistencyCacheIterator {
public:
    CPersistencyCacheEntry &operator*() const __asm__("FUN_08519018");

    SPersistencyCacheIteratorData *m_0;
};

class CPersistencyCacheList {
public:
    void clear() __asm__("FUN_085191dc");

    int m_0;
};

class CPersistencyDataSetIndex {
public:
    void setOffset(unsigned offset) __asm__("FUN_08518db4");
    CPersistencyDataSetIndex &operator=(const CPersistencyDataSetIndex &index) __asm__("FUN_0851ab7c");
    unsigned offset() const __asm__("FUN_08521f2c");
    CPersistencyDataSetPosition &position(void *entry) const __asm__("FUN_08522328");
    SPersistencyDataSetIndexEntry &doPosition(void *entry) const __asm__("FUN_08c7bde4");
    int count() const __asm__("FUN_08c7bdf6");

    int m_0[20];
    unsigned m_offset;
    int m_84[3];
};

class CPersistencyDataSetStreams : public CPersistencyDataSetIndex {
public:
    void setIndex(const CPersistencyDataSetIndex &index) __asm__("FUN_0851abc0");
    CPersistencyDataSetStreams &operator=(const CPersistencyDataSetStreams &streams) __asm__("FUN_0851abd8");
    int count() const __asm__("FUN_0851ae9c");
    unsigned short setId(void *entry) const __asm__("FUN_0851b6d0");
    SPersistencyDataSetStreamsEntry &doSetId(void *entry) const __asm__("FUN_08c7bdd4");

    CPersistencyDataSetIndex m_index;
};

class CPersistencyFileHeader {
public:
    CPersistencyFileHeader &operator=(const CPersistencyFile &header) __asm__("FUN_08518df0");

    int m_0[5];
};

class CPersistencyFile : public CPersistencyFileHeader {
public:
    const CPersistencyDataSetStreams &earlyData() const __asm__("FUN_08518e56");
    CPersistencyFile &operator=(const CPersistencyFile &file) __asm__("FUN_0851ac20");
    void setNormalData(const CPersistencyDataSetStreams &streams) __asm__("FUN_0851ff00");
    void setEarlyData(const CPersistencyDataSetStreams &streams) __asm__("FUN_0851ff18");

    CPersistencyDataSetStreams m_normalData;
    int m_212[2];
    CPersistencyDataSetStreams m_earlyData;
};

class CPersistencyFileCache : public CPersistencyCacheArray {
public:
    CPersistencyCacheIterator &at(int index) __asm__("FUN_0851b170");
    void doClear() __asm__("FUN_0851d47c");
    void clear() __asm__("FUN_0851d4ac");

    int m_24;
    CPersistencyCacheList m_28;
};

class SPersistencyCacheIteratorData {
public:
    int m_0[2];
    CPersistencyCacheEntry m_8;
};

class SPersistencyDataSetIndexEntry {
public:
    CPersistencyDataSetPosition *m_0;
};

class SPersistencyDataSetStreamsEntry {
public:
    unsigned short m_0;
};

void CPersistencyDataSetIndex::setOffset(unsigned offset)
{
    m_offset = offset;
}

const CPersistencyDataSetStreams &CPersistencyFile::earlyData() const
{
    return m_earlyData;
}

CPersistencyCacheEntry &CPersistencyCacheIterator::operator*() const
{
    return m_0->m_8;
}

void CPersistencyDataSetStreams::setIndex(const CPersistencyDataSetIndex &index)
{
    m_index = index;
}

CPersistencyFile &CPersistencyFile::operator=(const CPersistencyFile &file)
{
    CPersistencyFileHeader::operator=(file);
    m_normalData = file.m_normalData;
    m_earlyData = file.m_earlyData;
    return *this;
}

int CPersistencyDataSetStreams::count() const
{
    return CPersistencyDataSetIndex::count();
}

CPersistencyCacheIterator &CPersistencyFileCache::at(int index)
{
    return operator[](index);
}

unsigned short CPersistencyDataSetStreams::setId(void *entry) const
{
    return doSetId(entry).m_0;
}

void CPersistencyFileCache::clear()
{
    doClear();
    m_28.clear();
    m_24 = 0;
}

void CPersistencyFile::setNormalData(const CPersistencyDataSetStreams &streams)
{
    m_normalData = streams;
}

void CPersistencyFile::setEarlyData(const CPersistencyDataSetStreams &streams)
{
    m_earlyData = streams;
}

unsigned CPersistencyDataSetIndex::offset() const
{
    return m_offset;
}

CPersistencyDataSetPosition &CPersistencyDataSetIndex::position(void *entry) const
{
    return *doPosition(entry).m_0;
}
