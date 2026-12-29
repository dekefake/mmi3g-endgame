/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CDiagComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_093a6488");
    int m_state;
};

class CDiagOrderedListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_093a652c");
    void *at(int index) __asm__("FUN_093a6018");
    int indexOf(int key) __asm__("FUN_093a6580");

private:
    int m_count;
    int m_pad[5];
    CDiagComparatorAlpha m_compare;
};

int CDiagOrderedListAlpha::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CDiagComparatorBeta {
    int compare(void *entry, int key) __asm__("FUN_093a7df4");
    int m_state;
};

class CDiagOrderedListBeta {
public:
    int lowerBound(int key) __asm__("FUN_093a7e90");
    void *at(int index) __asm__("FUN_093a7ab8");
    int indexOf(int key) __asm__("FUN_093a7ee4");

private:
    int m_count;
    int m_pad[9];
    CDiagComparatorBeta m_compare;
};

int CDiagOrderedListBeta::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}

struct CDiagComparatorGamma {
    int compare(void *entry, int key) __asm__("FUN_093b4554");
    int m_state;
};

class CDiagOrderedListGamma {
public:
    int lowerBound(int key) __asm__("FUN_093b45f4");
    void *at(int index) __asm__("FUN_093b419c");
    int indexOf(int key) __asm__("FUN_093b4648");

private:
    int m_count;
    int m_pad[5];
    CDiagComparatorGamma m_compare;
};

int CDiagOrderedListGamma::indexOf(int key)
{
    int idx = lowerBound(key);
    if (idx >= m_count || m_compare.compare(at(idx), key))
        idx = -1;
    return idx;
}
