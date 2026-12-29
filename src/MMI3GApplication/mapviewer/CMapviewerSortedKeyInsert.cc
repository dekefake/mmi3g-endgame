/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
static inline int compareKey(const unsigned *a, const unsigned *b)
{
    if (*a > *b)
        return 1;
    if (*b > *a)
        return -1;
    return 0;
}

class CMapviewerSortedKeyListAlpha {
public:
    void *constAt(int index) __asm__("FUN_092744b8");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092747ac");
    unsigned *at(int index) __asm__("FUN_092744f0");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_09274d98");
    int insert(unsigned *key) __asm__("FUN_09274f00");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListAlpha::insert(unsigned *key)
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

class CMapviewerSortedKeyListBeta {
public:
    void *constAt(int index) __asm__("FUN_092afe6c");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092b004c");
    unsigned *at(int index) __asm__("FUN_092afedc");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_092b1dd4");
    int insert(unsigned *key) __asm__("FUN_092b1f40");

private:
    int m_count;
    int m_pad[9];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListBeta::insert(unsigned *key)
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

class CMapviewerSortedKeyListGamma {
public:
    void *constAt(int index) __asm__("FUN_092d4d88");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092d5980");
    unsigned *at(int index) __asm__("FUN_092d4900");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_092d51e0");
    int insert(unsigned *key) __asm__("FUN_092d5bc8");

private:
    int m_count;
    int m_pad[3];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListGamma::insert(unsigned *key)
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

class CMapviewerSortedKeyListDelta {
public:
    void *constAt(int index) __asm__("FUN_0930868c");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0930b648");
    unsigned *at(int index) __asm__("FUN_0930984c");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0930bcc0");
    int insert(unsigned *key) __asm__("FUN_0930be2c");

private:
    int m_count;
    int m_pad[7];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListDelta::insert(unsigned *key)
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

class CMapviewerSortedKeyListEpsilon {
public:
    void *constAt(int index) __asm__("FUN_0934baa4");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d0ec");
    unsigned *at(int index) __asm__("FUN_0934c5c0");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0934e8d4");
    int insert(unsigned *key) __asm__("FUN_0934ea3c");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListEpsilon::insert(unsigned *key)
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

class CMapviewerSortedKeyListZeta {
public:
    void *constAt(int index) __asm__("FUN_0934b404");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d2c4");
    unsigned *at(int index) __asm__("FUN_0934c550");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0934ee14");
    int insert(unsigned *key) __asm__("FUN_0934ef7c");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListZeta::insert(unsigned *key)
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

class CMapviewerSortedKeyListEta {
public:
    void *constAt(int index) __asm__("FUN_0935cd10");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0935ccc4");
    unsigned *at(int index) __asm__("FUN_0935ca90");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_0935cd94");
    int insert(unsigned *key) __asm__("FUN_0935ce94");

private:
    int m_count;
    int m_pad[3];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListEta::insert(unsigned *key)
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

class CMapviewerSortedKeyListTheta {
public:
    void *constAt(int index) __asm__("FUN_093c38fc");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_093c4144");
    unsigned *at(int index) __asm__("FUN_093c38c4");
    void insertAt(int index, int count, unsigned *key) __asm__("FUN_093c4740");
    int insert(unsigned *key) __asm__("FUN_093c48a8");

private:
    int m_count;
    int m_pad[4];
    int m_allowDuplicates;
};

int CMapviewerSortedKeyListTheta::insert(unsigned *key)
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
