/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
static inline int compareKey(const unsigned *a, const unsigned *b)
{
    if (*a > *b)
        return 1;
    if (*b > *a)
        return -1;
    return 0;
}

class CHbSortedKeyListAlpha {
public:
    void *constAt(int index) __asm__("FUN_09308258");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0930a0e8");
    unsigned *at(int index) __asm__("FUN_09308224");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0930b6ec");
    int insert(unsigned *key) __asm__("FUN_0930b7ec");

private:
    int m_count;
    int m_pad[3];
    int m_allowDuplicates;
};

int CHbSortedKeyListAlpha::insert(unsigned *key)
{
    int added = 0;
    int idx = m_count;
    void *base = 0;
    int slot;
    if (idx > 0)
        base = constAt(0);
    idx = lowerBound(base, idx, key, &slot);
    if (m_allowDuplicates != 0 || idx >= m_count || compareKey(at(idx), key) != 0) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

class CHbSortedKeyListBeta {
public:
    void *constAt(int index) __asm__("FUN_0934c330");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d214");
    unsigned *at(int index) __asm__("FUN_0934c368");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_093505c4");
    int insert(unsigned *key) __asm__("FUN_0935072c");

private:
    int m_count;
    int m_pad[10];
    int m_allowDuplicates;
};

int CHbSortedKeyListBeta::insert(unsigned *key)
{
    int added = 0;
    int idx = m_count;
    void *base = 0;
    int slot;
    if (idx > 0)
        base = constAt(0);
    idx = lowerBound(base, idx, key, &slot);
    if (m_allowDuplicates != 0 || idx >= m_count || compareKey(at(idx), key) != 0) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}

class CHbSortedKeyListGamma {
public:
    void *constAt(int index) __asm__("FUN_09364824");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_09364c74");
    unsigned *at(int index) __asm__("FUN_09363de8");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0936643c");
    int insert(unsigned *key) __asm__("FUN_09366a70");

private:
    int m_count;
    int m_pad[7];
    int m_allowDuplicates;
};

int CHbSortedKeyListGamma::insert(unsigned *key)
{
    int added = 0;
    int idx = m_count;
    void *base = 0;
    int slot;
    if (idx > 0)
        base = constAt(0);
    idx = lowerBound(base, idx, key, &slot);
    if (m_allowDuplicates != 0 || idx >= m_count || compareKey(at(idx), key) != 0) {
        insertAt(idx, 1, key);
        added = 1;
    }
    return added;
}
