/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBByteStream;
class CPersistencyCacheEntry;
class SPersistencyDataSetIndexEntry;

class CPersistencyCacheIterator {
public:
    CPersistencyCacheEntry *operator*() const __asm__("FUN_08519018");
    CPersistencyCacheEntry *operator->() const __asm__("FUN_0851902c");
};

class CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &doPosition(void *entry) const __asm__("FUN_08c7bde4");

    int m_0;
};

class CPersistencyDataSetStreams : public CPersistencyDataSetIndex {
public:
    const CHBByteStream &stream(void *entry) const __asm__("FUN_0851b6ec");
};

class SPersistencyDataSetIndexEntry {
public:
    const CHBByteStream *m_0;
};

CPersistencyCacheEntry *CPersistencyCacheIterator::operator->() const
{
    return operator*();
}

const CHBByteStream &CPersistencyDataSetStreams::stream(void *entry) const
{
    return *doPosition(entry).m_0;
}
