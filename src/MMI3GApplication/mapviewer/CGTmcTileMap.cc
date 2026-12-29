/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_5(void *data, int count, void *key, int *outIdx) __asm__("FUN_0934cfe4");

int sortedLessThan_5(void *a, void *b) __asm__("FUN_093498e8");

class CGTmcTileMap {
public:
    void *atBegin(int index) __asm__("FUN_0934b9e4");
    void *atIndex(int index) __asm__("FUN_0934ba1c");
    void insertAt(int index, int count, void *key) __asm__("FUN_0934e544");
    int insert(void *key) __asm__("FUN_0934e6b0");

private:
    int m_count;
    int m_pad[9];
    int m_allowDuplicates;
};

int CGTmcTileMap::insert(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_5(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_5(elem, key) || sortedLessThan_5(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
