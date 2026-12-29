/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHbComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_090479e0");
    int m_state;
};

class CHbOrderedListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_090485a4");
    void *at(int index) __asm__("FUN_09046d6c");
    int indexOf(int key) __asm__("FUN_090485f8");

private:
    int m_count;
    int m_pad[5];
    CHbComparatorAlpha m_compare;
};

int CHbOrderedListAlpha::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CHbComparatorBeta {
    int compare(void *entry, int key) __asm__("FUN_0904b1fc");
    int m_state;
};

class CHbOrderedListBeta {
public:
    int lowerBound(int key) __asm__("FUN_0904b29c");
    void *at(int index) __asm__("FUN_0904b034");
    int indexOf(int key) __asm__("FUN_0904b2f0");

private:
    int m_count;
    int m_pad[5];
    CHbComparatorBeta m_compare;
};

int CHbOrderedListBeta::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}
