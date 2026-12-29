/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
enum { WAY_MASK = 0xffff7ffe };
enum { MAX_WAYS = 8 };

struct SWayStatistics {
    int m_reserved0[2];
    short m_wayCount;
};

void countWays(SWayStatistics **statistics, const int *ways, int size) __asm__("FUN_082c1fb0");

static inline int distinctWays(const int *ways, int size)
{
    short count = 0;
    if (ways) {
        for (short i = 0; i < (short)size; i++) {
            short j;
            for (j = 0; j < i; j++) {
                if ((ways[i] & WAY_MASK) == (ways[j] & WAY_MASK))
                    break;
            }
            if (i == j) {
                count++;
                if (count > MAX_WAYS)
                    break;
            }
        }
    }
    return count;
}

void countWays(SWayStatistics **statistics, const int *ways, int size)
{
    short count = distinctWays(ways, size);
    (*statistics)->m_wayCount = count;
}

void clearFlags(int *flags) __asm__("FUN_082c20f0");

void clearFlags(int *flags)
{
    *flags = 0;
}
