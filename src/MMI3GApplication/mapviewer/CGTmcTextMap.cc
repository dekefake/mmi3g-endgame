/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_7(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934d068");

int sortedLessThan_7(void *a, void *b) __asm__("FUN_093498e8");

class CGTmcTextMap {
public:
    void *atBegin(int index) __asm__("FUN_0934ba54");
    void *atIndex(int index) __asm__("FUN_0934c498");
    void insertAt(int index, int count, void *key) __asm__("FUN_09351134");
    int append(void *key) __asm__("FUN_093512a0");

private:
    int m_count;
    int m_pad[12];
    int m_allowDuplicates;
};

int CGTmcTextMap::append(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_7(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_7(elem, key) || sortedLessThan_7(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
