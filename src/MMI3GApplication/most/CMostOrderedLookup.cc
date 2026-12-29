/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMostComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_09037690");
    int m_state;
};

class CMostOrderedListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_09037b0c");
    void *at(int index) __asm__("FUN_090372f0");
    int indexOf(int key) __asm__("FUN_09037b60");

private:
    int m_count;
    int m_pad[5];
    CMostComparatorAlpha m_compare;
};

int CMostOrderedListAlpha::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CMostComparatorBeta {
    int compare(void *entry, int key) __asm__("FUN_09038d78");
    int m_state;
};

class CMostOrderedListBeta {
public:
    int lowerBound(int key) __asm__("FUN_09038e3c");
    void *at(int index) __asm__("FUN_09038bd0");
    int indexOf(int key) __asm__("FUN_09038e90");

private:
    int m_count;
    int m_pad[5];
    CMostComparatorBeta m_compare;
};

int CMostOrderedListBeta::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CMostComparatorGamma {
    int compare(void *entry, int key) __asm__("FUN_0874a7cc");
    int m_state;
};

class CMostOrderedListGamma {
public:
    int lowerBound(int key) __asm__("FUN_0874a8a8");
    void *at(int index) __asm__("FUN_0874a860");
    int indexOf(int key) __asm__("FUN_09043890");

private:
    int m_count;
    int m_pad[5];
    CMostComparatorGamma m_compare;
};

int CMostOrderedListGamma::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CMostComparatorDelta {
    int compare(void *entry, int key) __asm__("FUN_0904794c");
    int m_state;
};

class CMostOrderedListDelta {
public:
    int lowerBound(int key) __asm__("FUN_09047b28");
    void *at(int index) __asm__("FUN_09046ce8");
    int indexOf(int key) __asm__("FUN_09047b7c");

private:
    int m_count;
    int m_pad[5];
    CMostComparatorDelta m_compare;
};

int CMostOrderedListDelta::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}
