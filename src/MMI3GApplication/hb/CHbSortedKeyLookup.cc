/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
static inline int compareKey(const unsigned *a, const unsigned *b)
{
    if (*a > *b)
        return 1;
    if (*b > *a)
        return -1;
    return 0;
}

class CHbSortedLookupAlpha {
public:
    unsigned *at(int index) __asm__("FUN_09364824");
    static int lowerBound(void *base, int count, unsigned *key, int *slot) __asm__("FUN_09364c74");
    int indexOf(unsigned *key) __asm__("FUN_093665a8");

private:
    int m_count;
};

int CHbSortedLookupAlpha::indexOf(unsigned *key)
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
