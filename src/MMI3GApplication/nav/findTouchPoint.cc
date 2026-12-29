/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -Isrc/MMI3GApplication/nav -fno-strict-aliasing */
#include "segmentPosition.h"
#include "rgTrace.h"

struct SDatabaseManager {
    char m_0[244];
    short m_current;
    short m_count;
    short m_databases[16];
};

extern short isWideSearch __asm__("d_09caff12");
extern const char s_noVector[] __asm__("s_09463dc8");
extern const char s_opposite[] __asm__("s_09463e00");

SDatabaseManager *databaseManager() __asm__("FUN_082b6af0");
int databaseState(short database) __asm__("FUN_08ea4bc0");
int findTwidsOf(const SNavPoint *point, int radius, int limit, unsigned int *twids, int count, int flags, int classes) __asm__("FUN_08ed4830");
int findTwids(const SNavPoint *point, int radius, int limit, unsigned int *twids, int count, int flags) __asm__("FUN_08ed489c");
int angleBetween(int first, short second) __asm__("FUN_08e80d30");
unsigned int findTouchPoint(const SNavPoint *position, int heading, unsigned int previous) __asm__("FUN_082b3f74");

static inline int databaseCount(const SDatabaseManager *manager)
{
    int count = manager->m_count;
    return count;
}

static inline int driveDirection(const SSegmentPart &part)
{
    return part.m_direction + (((unsigned int)part.m_attributes >> 3) & 3);
}

static inline int isPartOf(const SSegmentPosition &position, unsigned int twid)
{
    if (position.m_part.m_twid == (int)(twid & 0xffff7ffe))
        return 1;
    return 0;
}

static inline int isUsable(unsigned int twid, SSegmentPosition *position)
{
    if (readPosition(twid, position))
        return 0;
    if (driveDirection(position->m_part) == 2)
        return 0;
    return 1;
}

unsigned int findTouchPoint(const SNavPoint *position, int heading, unsigned int previous)
{
    unsigned int twids[16];
    SSegmentPosition segment;
    unsigned int result = 0;
    SDatabaseManager *manager = databaseManager();
    if (databaseState(manager->m_current) != 1) {
        for (int i = 0; (short)i < databaseCount(manager); i++) {
            if (databaseState(manager->m_databases[(short)i]) == 1)
                break;
        }
    }
    int count = 0;
    if (isWideSearch == 1)
        count = findTwidsOf(position, 0x40000, 100, twids, 16, 0, 59);
    else
        count = findTwids(position, 0x40000, 100, twids, 16, 0);
    if (count <= 0) {
        if (position)
            rgTrace(&traceDebug, s_noVector, position->m_x, position->m_y, 0x40000);
    } else {
        unsigned int best = twids[0];
        if ((previous & 0xffff7ffe) == (best & 0xffff7ffe)) {
            result = previous;
        } else if (count < 1 || count > 16) {
            result = 0;
        } else {
            result = best;
            if (count > 1) {
                register int unused __asm__("r12");
                __asm__("" : "=r"(unused));
                int isUnknown = readPosition(best, &segment);
                __asm__("" : "+r"(isUnknown) : "r"(unused));
                if (!isUnknown && angleBetween(heading, segment.m_part.m_heading) > 90) {
                    for (short i = 1; i < count; i++) {
                        int isDone = 0;
                        if (isPartOf(segment, twids[i])) {
                            if (isUsable(twids[i], &segment)) {
                                rgTrace(&traceDebug, s_opposite, best, twids[i]);
                                result = twids[i];
                            }
                            isDone = 1;
                        }
                        if (isDone)
                            break;
                    }
                }
            }
        }
    }
    register int first __asm__("r8");
    register int second __asm__("r9");
    register int third __asm__("r10");
    __asm__("" : "=r"(first), "=r"(second), "=r"(third));
    __asm__("" : : "r"(first), "r"(second), "r"(third));
    return result;
}
