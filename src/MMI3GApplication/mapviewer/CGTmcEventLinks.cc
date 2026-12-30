/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_6(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934d940");

int sortedLessThan_6(void *a, void *b) __asm__("FUN_093498cc");

class CGTmcEventLinks {
public:
    void *atBegin(int index) __asm__("FUN_0934c244");
    void *atIndex(int index) __asm__("FUN_0934c588");
    void insertAt(int index, int count, void *key) __asm__("FUN_0934f550");
    int insert(void *key) __asm__("FUN_0934f6bc");

private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};

int CGTmcEventLinks::insert(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_6(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_6(elem, key) || sortedLessThan_6(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
