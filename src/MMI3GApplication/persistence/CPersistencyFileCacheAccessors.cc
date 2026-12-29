/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyCacheEntry {
public:
    const char *m_0;
    int m_4;
};

class CPersistencyCacheIterator {
public:
    CPersistencyCacheEntry &operator->() const __asm__("FUN_0851902c");
};

class CPersistencyFileCache {
public:
    CPersistencyCacheIterator *at(int index) __asm__("FUN_0851b170");
    const char *name(int index) __asm__("FUN_0851b184");
    int sizeAt(int index) __asm__("FUN_0851b4e8");
};

const char *CPersistencyFileCache::name(int index)
{
    return at(index)->operator->().m_0;
}

int CPersistencyFileCache::sizeAt(int index)
{
    return at(index)->operator->().m_4;
}
