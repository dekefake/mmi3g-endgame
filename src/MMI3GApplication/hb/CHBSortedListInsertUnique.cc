/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_4(void *data, int count, void *key, int *outIdx) __asm__("FUN_09285c0c");
int sortedLessThan_4(void *a, void *b) __asm__("FUN_0927e108");
class CHBSortedList_4 {
public:
    void *atBegin(int index) __asm__("FUN_09285e2c");
    void *atIndex(int index) __asm__("FUN_092843dc");
    void insertAt(int index, int count, void *key) __asm__("FUN_09285e64");
    int insertUnique(void *key) __asm__("FUN_09285fa0");
private:
    int m_count;
    int m_pad[6];
    int m_allowDuplicates;
};
int CHBSortedList_4::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_4(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_4(elem, key) || sortedLessThan_4(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
