/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CPersistencyCacheListC1Ei=0x085190f0 _ZN21CPersistencyFileCacheC1Ev=0x0851c698 _ZN22CPersistencyCacheIndexC1Eii=0x0851c670 */
class CPersistencyCacheIndex {
public:
    CPersistencyCacheIndex(int first, int size);

private:
    int m_0[6];
};

class CPersistencyCacheList {
public:
    CPersistencyCacheList(int capacity);

private:
    int m_0[4];
};

class CPersistencyFileCache {
public:
    CPersistencyFileCache();

private:
    CPersistencyCacheIndex m_index;
    int m_24;
    CPersistencyCacheList m_files;
};

CPersistencyFileCache::CPersistencyFileCache() : m_index(0, 42), m_24(0), m_files(1)
{
}
