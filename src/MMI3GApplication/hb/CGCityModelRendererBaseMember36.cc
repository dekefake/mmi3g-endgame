/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int sortedLowerBound_8(void *data, int count, void *key, int *outIdx) __asm__("FUN_09364258");

int sortedLessThan_8(void *a, void *b) __asm__("FUN_09362760");

class CGCityModelRendererBaseMember36 {
public:
    void *atBegin(int index) __asm__("FUN_09364314");
    void *atIndex(int index) __asm__("FUN_093635ac");
    void insertAt(int index, int count, void *key) __asm__("FUN_09364d38");
    int insertUnique(void *key) __asm__("FUN_09364e74");

private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
};

int CGCityModelRendererBaseMember36::insertUnique(void *key)
{
    int idx;
    int inserted = 0;
    int n = m_count;
    void *data = n > 0 ? atBegin(0) : 0;
    int pos = sortedLowerBound_8(data, n, key, &idx);
    void *elem;
    if (m_allowDuplicates || pos >= m_count || (elem = atIndex(pos), sortedLessThan_8(elem, key) || sortedLessThan_8(key, elem))) {
        insertAt(pos, 1, key);
        inserted = 1;
    }
    return inserted;
}
