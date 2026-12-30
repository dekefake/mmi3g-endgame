/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_0(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf757c");

int sortedLessThan_0(void *a, void *b) __asm__("FUN_08cf64ac");

class CGGMemSurfaceMap {
public:
    void *atBegin(int index) __asm__("FUN_08cf68ec");
    void *atIndex(int index) __asm__("FUN_08cf6adc");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf7c54");
    int insertUnique(void *key) __asm__("FUN_08cf7dc0");

private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};

int CGGMemSurfaceMap::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_0(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_0(elem, key) || sortedLessThan_0(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
