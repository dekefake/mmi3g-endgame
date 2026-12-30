/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CTmcKey;
struct CTmcComparator;
struct CTmcPtrArray {
    int m_count;
    void **at(int index) const __asm__("FUN_0807193c");
};
int tmcCompareKeyA(CTmcComparator *cmp, const void *a, const void *b) __asm__("FUN_08559c6c");
static inline int tmcLessA(CTmcComparator *cmp, const CTmcKey &k, void *e) { return tmcCompareKeyA(cmp, &k, e) < 0; }
int tmcLowerBoundA(const CTmcKey &k, const CTmcPtrArray *arr, CTmcComparator *cmp) __asm__("FUN_08559cac");
int tmcLowerBoundA(const CTmcKey &k, const CTmcPtrArray *arr, CTmcComparator *cmp)
{
    int first = 0;
    int len = arr->m_count;
    while (len > 0) {
        int half = len / 2;
        int mid = first + half;
        if (tmcLessA(cmp, k, *arr->at(mid))) {
            first = mid + 1;
            len = len - half - 1;
        } else
            len = half;
    }
    return first;
}
struct CTmcSortedListA : CTmcPtrArray {
    char m_pad[16];
    CTmcComparator *comparator() { return (CTmcComparator *)((char *)this + 20); }
    int find(const CTmcKey &k) __asm__("FUN_08559d28");
};
int CTmcSortedListA::find(const CTmcKey &k)
{
    int i = tmcLowerBoundA(k, this, comparator());
    if (i >= m_count || tmcCompareKeyA(comparator(), *at(i), &k) != 0)
        i = -1;
    return i;
}
int tmcCompareKeyB(CTmcComparator *cmp, const void *a, const void *b) __asm__("FUN_085b0368");
static inline int tmcLessB(CTmcComparator *cmp, const CTmcKey &k, void *e) { return tmcCompareKeyB(cmp, &k, e) < 0; }
int tmcLowerBoundB(const CTmcKey &k, const CTmcPtrArray *arr, CTmcComparator *cmp) __asm__("FUN_085b03a4");
int tmcLowerBoundB(const CTmcKey &k, const CTmcPtrArray *arr, CTmcComparator *cmp)
{
    int first = 0;
    int len = arr->m_count;
    while (len > 0) {
        int half = len / 2;
        int mid = first + half;
        if (tmcLessB(cmp, k, *arr->at(mid))) {
            first = mid + 1;
            len = len - half - 1;
        } else
            len = half;
    }
    return first;
}
struct CTmcSortedListB : CTmcPtrArray {
    char m_pad[16];
    CTmcComparator *comparator() { return (CTmcComparator *)((char *)this + 20); }
    int find(const CTmcKey &k) __asm__("FUN_085b0420");
};
int CTmcSortedListB::find(const CTmcKey &k)
{
    int i = tmcLowerBoundB(k, this, comparator());
    if (i >= m_count || tmcCompareKeyB(comparator(), *at(i), &k) != 0)
        i = -1;
    return i;
}
