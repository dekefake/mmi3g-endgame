/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPersistencyFileCache.h"

int lowerBoundIn(const CPersistencyCacheIterator *items, int count, const CPersistencyCacheIterator &it,
    int isUpper) __asm__("FUN_0851ba04");
const CPersistencyCacheIterator &itemAt(const CPersistencyFileCache *cache, int index) __asm__("FUN_0851b13c");

struct SCacheItems {
    int m_count;
};

int CPersistencyFileCache::lowerBound(const CPersistencyCacheIterator &it)
{
    int count = ((const SCacheItems *)this)->m_count;
    return lowerBoundIn(count > 0 ? &itemAt(this, 0) : 0, count, it, 0);
}
