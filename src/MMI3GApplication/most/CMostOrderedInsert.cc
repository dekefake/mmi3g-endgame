/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMostInsertComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_0904b1fc");
    int m_state;
};

class CMostOrderedInsertListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_0904b29c");
    void *at(int index) __asm__("FUN_0904b1c4");
    void insertAt(int index, int count, int key) __asm__("FUN_0904b424");
    int insert(int key) __asm__("FUN_0904b58c");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CMostInsertComparatorAlpha m_compare;
};

int CMostOrderedInsertListAlpha::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}
