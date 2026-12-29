/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_1(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf7600");

int sortedLessThan_1(void *a, void *b) __asm__("FUN_08cf643c");

class CGGMemBufferList {
public:
    void *atBegin(int index) __asm__("FUN_08cf6b48");
    void *atIndex(int index) __asm__("FUN_08cf6c5c");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf8404");
    int insertUnique(void *key) __asm__("FUN_08cf856c");

private:
    int m_count;
    int m_pad[6];
    int m_allowDuplicates;
};

int CGGMemBufferList::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_1(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_1(elem, key) || sortedLessThan_1(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
