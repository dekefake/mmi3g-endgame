/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHbInsertComparatorAlpha {
    int compare(void *entry, int key) __asm__("FUN_0808f93c");
    int m_state;
};

class CHbOrderedInsertListAlpha {
public:
    int lowerBound(int key) __asm__("FUN_08090050");
    void *at(int index) __asm__("FUN_09009734");
    void insertAt(int index, int count, int key) __asm__("FUN_0900c260");
    int insert(int key) __asm__("FUN_0900c3c8");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorAlpha m_compare;
};

int CHbOrderedInsertListAlpha::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorBeta {
    int compare(void *entry, int key) __asm__("FUN_0808fd28");
    int m_state;
};

class CHbOrderedInsertListBeta {
public:
    int lowerBound(int key) __asm__("FUN_08090298");
    void *at(int index) __asm__("FUN_0900976c");
    void insertAt(int index, int count, int key) __asm__("FUN_0900c510");
    int insert(int key) __asm__("FUN_0900c678");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorBeta m_compare;
};

int CHbOrderedInsertListBeta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorGamma {
    int compare(void *entry, int key) __asm__("FUN_0874b45c");
    int m_state;
};

class CHbOrderedInsertListGamma {
public:
    int lowerBound(int key) __asm__("FUN_0874b510");
    void *at(int index) __asm__("FUN_09034558");
    void insertAt(int index, int count, int key) __asm__("FUN_090364d0");
    int insert(int key) __asm__("FUN_0903663c");

private:
    int m_count;
    int m_pad[5];
    int m_allowDuplicates;
    CHbInsertComparatorGamma m_compare;
};

int CHbOrderedInsertListGamma::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorDelta {
    int compare(void *entry, int key) __asm__("FUN_09037690");
    int m_state;
};

class CHbOrderedInsertListDelta {
public:
    int lowerBound(int key) __asm__("FUN_09037b0c");
    void *at(int index) __asm__("FUN_09037534");
    void insertAt(int index, int count, int key) __asm__("FUN_090384d0");
    int insert(int key) __asm__("FUN_09038638");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorDelta m_compare;
};

int CHbOrderedInsertListDelta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorEpsilon {
    int compare(void *entry, int key) __asm__("FUN_09038d78");
    int m_state;
};

class CHbOrderedInsertListEpsilon {
public:
    int lowerBound(int key) __asm__("FUN_09038e3c");
    void *at(int index) __asm__("FUN_09038c1c");
    void insertAt(int index, int count, int key) __asm__("FUN_090391b0");
    int insert(int key) __asm__("FUN_09039318");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorEpsilon m_compare;
};

int CHbOrderedInsertListEpsilon::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorZeta {
    int compare(void *entry, int key) __asm__("FUN_0904794c");
    int m_state;
};

class CHbOrderedInsertListZeta {
public:
    int lowerBound(int key) __asm__("FUN_09047b28");
    void *at(int index) __asm__("FUN_09046d34");
    void insertAt(int index, int count, int key) __asm__("FUN_090482e8");
    int insert(int key) __asm__("FUN_09048450");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorZeta m_compare;
};

int CHbOrderedInsertListZeta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorEta {
    int compare(void *entry, int key) __asm__("FUN_090479e0");
    int m_state;
};

class CHbOrderedInsertListEta {
public:
    int lowerBound(int key) __asm__("FUN_090485a4");
    void *at(int index) __asm__("FUN_09046db8");
    void insertAt(int index, int count, int key) __asm__("FUN_09049b7c");
    int insert(int key) __asm__("FUN_09049ce4");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorEta m_compare;
};

int CHbOrderedInsertListEta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

struct CHbInsertComparatorTheta {
    int compare(void *entry, int key) __asm__("FUN_093b4554");
    int m_state;
};

class CHbOrderedInsertListTheta {
public:
    int lowerBound(int key) __asm__("FUN_093b45f4");
    void *at(int index) __asm__("FUN_093b41d4");
    void insertAt(int index, int count, int key) __asm__("FUN_093b4960");
    int insert(int key) __asm__("FUN_093b4ac8");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
    CHbInsertComparatorTheta m_compare;
};

int CHbOrderedInsertListTheta::insert(int key)
{
    int added = 0;
    int idx = lowerBound(key);
    if (m_allowDuplicates != 0 || idx >= m_count || m_compare.compare(at(idx), key)) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}
