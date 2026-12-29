/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_3(void *data, int count, void *key, int *outIdx) __asm__("FUN_08d1218c");

int sortedLessThan_3(void *a, void *b) __asm__("FUN_08d12080");

class CGCameraConfiguration {
public:
    void *atBegin(int index) __asm__("FUN_08d12210");
    void *atIndex(int index) __asm__("FUN_08d123f4");
    void insertAt(int index, int count, void *key) __asm__("FUN_08d124c4");
    int insertSorted(void *key) __asm__("FUN_08d12608");

private:
    int m_count;
    int m_pad[9];
    int m_allowDuplicates;
};

int CGCameraConfiguration::insertSorted(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_3(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_3(elem, key) || sortedLessThan_3(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
