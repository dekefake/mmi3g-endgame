/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
static inline int compareKey(const unsigned *a, const unsigned *b)
{
    if (*a > *b)
        return 1;
    if (*b > *a)
        return -1;
    return 0;
}

class CMapviewerSortedLookupAlpha {
public:
    unsigned *at(int index) __asm__("FUN_092744b8");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092747ac");
    int indexOf(unsigned *key) __asm__("FUN_09274cb8");

private:
    int m_count;
};

int CMapviewerSortedLookupAlpha::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupBeta {
public:
    unsigned *at(int index) __asm__("FUN_092afe6c");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092b004c");
    int indexOf(unsigned *key) __asm__("FUN_092b072c");

private:
    int m_count;
};

int CMapviewerSortedLookupBeta::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupGamma {
public:
    unsigned *at(int index) __asm__("FUN_092d4d88");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_092d5980");
    int indexOf(unsigned *key) __asm__("FUN_092d59cc");

private:
    int m_count;
};

int CMapviewerSortedLookupGamma::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupDelta {
public:
    unsigned *at(int index) __asm__("FUN_09308258");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0930a0e8");
    int indexOf(unsigned *key) __asm__("FUN_0930a134");

private:
    int m_count;
};

int CMapviewerSortedLookupDelta::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupEpsilon {
public:
    unsigned *at(int index) __asm__("FUN_0930868c");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0930b648");
    int indexOf(unsigned *key) __asm__("FUN_0930ba84");

private:
    int m_count;
};

int CMapviewerSortedLookupEpsilon::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupZeta {
public:
    unsigned *at(int index) __asm__("FUN_0934baa4");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d0ec");
    int indexOf(unsigned *key) __asm__("FUN_0934d138");

private:
    int m_count;
};

int CMapviewerSortedLookupZeta::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupEta {
public:
    unsigned *at(int index) __asm__("FUN_0934c330");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d214");
    int indexOf(unsigned *key) __asm__("FUN_0934d260");

private:
    int m_count;
};

int CMapviewerSortedLookupEta::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupTheta {
public:
    unsigned *at(int index) __asm__("FUN_0934b404");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_0934d2c4");
    int indexOf(unsigned *key) __asm__("FUN_0934d310");

private:
    int m_count;
};

int CMapviewerSortedLookupTheta::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}

class CMapviewerSortedLookupIota {
public:
    unsigned *at(int index) __asm__("FUN_093c38fc");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_093c4144");
    int indexOf(unsigned *key) __asm__("FUN_093c4398");

private:
    int m_count;
};

int CMapviewerSortedLookupIota::indexOf(unsigned *key)
{
    int count = m_count;
    void *base = 0;
    int slot;
    if (count > 0)
        base = at(0);
    int idx = lowerBound(base, count, key, &slot);
    if (idx >= m_count || compareKey(at(idx), key) != 0)
        idx = -1;
    return idx;
}
