/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_2(void *data, int count, void *key, int *outIdx) __asm__("FUN_08cf7680");

int sortedLessThan_2(void *a, void *b) __asm__("FUN_08cf63b8");

class CGOpenGLStateMember16 {
public:
    void *atBegin(int index) __asm__("FUN_08cf6d04");
    void *atIndex(int index) __asm__("FUN_08cf6ccc");
    void insertAt(int index, int count, void *key) __asm__("FUN_08cf89e0");
    int insertUnique(void *key) __asm__("FUN_08cf8b4c");

private:
    int m_count;
    int m_pad[7];
    int m_allowDuplicates;
};

int CGOpenGLStateMember16::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_2(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_2(elem, key) || sortedLessThan_2(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
