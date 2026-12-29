/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CDiagInsertComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_093a6488");
    int m_state;
};

class CDiagOrderedInsertListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_093a652c");
    void *at(int index) __asm__("FUN_093a609c");
    void insertAt(int index, int count, int key) __asm__("FUN_093a6954");
    int insert(int key) __asm__("FUN_093a6abc");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CDiagInsertComparatorAlpha m_compare;
};

int CDiagOrderedInsertListAlpha::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CDiagInsertComparatorBeta {
    int compare(void *entry, int key) __asm__("FUN_093a7df4");
    int m_state;
};

class CDiagOrderedInsertListBeta {
public:
    int lowerBound(int key) __asm__("FUN_093a7e90");
    void *at(int index) __asm__("FUN_093a7af0");
    void insertAt(int index, int count, int key) __asm__("FUN_093a8c98");
    int insert(int key) __asm__("FUN_093a8e04");

private:
    int m_count;
    int m_pad[8];
    int m_allowDuplicates;
    CDiagInsertComparatorBeta m_compare;
};

int CDiagOrderedInsertListBeta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}
