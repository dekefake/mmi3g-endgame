/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int compareMapEntry1(const char *a, const char *b) __asm__("FUN_09352460");
int compareMapEntry2(const char *a, const char *b) __asm__("FUN_093498e8");
int compareMapEntry3(const char *a, const char *b) __asm__("FUN_093498e8");
int compareMapEntry4(const char *a, const char *b) __asm__("FUN_093498cc");
int compareMapEntry5(const char *a, const char *b) __asm__("FUN_09362760");
int compareMapEntry6(const char *a, const char *b) __asm__("FUN_0936af50");

int mapSortedUpperBound1(const char *base, int count, const char *key) __asm__("FUN_092fc010");
int mapSortedUpperBound1(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 12;
        if (!compareMapEntry1(mid, key) && compareMapEntry1(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
int mapSortedUpperBound2(const char *base, int count, const char *key) __asm__("FUN_0934cfe4");
int mapSortedUpperBound2(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 28;
        if (!compareMapEntry2(mid, key) && compareMapEntry2(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
int mapSortedUpperBound3(const char *base, int count, const char *key) __asm__("FUN_0934d068");
int mapSortedUpperBound3(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 40;
        if (!compareMapEntry3(mid, key) && compareMapEntry3(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
int mapSortedUpperBound4(const char *base, int count, const char *key) __asm__("FUN_0934d940");
int mapSortedUpperBound4(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 12;
        if (!compareMapEntry4(mid, key) && compareMapEntry4(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
int mapSortedUpperBound5(const char *base, int count, const char *key) __asm__("FUN_09364258");
int mapSortedUpperBound5(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 12;
        if (!compareMapEntry5(mid, key) && compareMapEntry5(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
int mapSortedUpperBound6(const char *base, int count, const char *key) __asm__("FUN_0936cfec");
int mapSortedUpperBound6(const char *base, int count, const char *key)
{
    int lo = 0;
    while (count > 0) {
        int half = count / 2;
        int next = half;
        const char *mid = base + (lo + half) * 56;
        if (!compareMapEntry6(mid, key) && compareMapEntry6(key, mid)) {
            next = half + 1;
            count -= next;
            lo += next;
            next = count;
        }
        count = next;
    }
    return lo;
}
