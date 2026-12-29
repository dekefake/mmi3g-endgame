/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -fno-strict-aliasing */
#include "CRGRouteList.h"
#include "rgTrace.h"

struct SSkippedTwids {
    unsigned int m_count;
    int m_twids[32];
};

extern SSkippedTwids skippedTwids __asm__("d_09a32dac");
extern int currentDistance __asm__("d_09cafe54");
extern int offroadDistance __asm__("d_09cb8884");

extern const char s_expand[] __asm__("s_0945fdd0");
extern const char s_skipped[] __asm__("s_0945fe1c");
extern const char s_moved[] __asm__("s_0945fe30");
extern const char s_clearError[] __asm__("s_0945fe60");
extern const char s_storeError[] __asm__("s_0945fea0");
extern const char s_start[] __asm__("s_0945feec");

int currentSpeed() __asm__("FUN_0829d4d4");
CRGRouteList *routeList() __asm__("FUN_0829908c");
int distanceOffset(int twid) __asm__("FUN_0829d470");
int skipOffset(int twid, int offset, int *distance) __asm__("FUN_082a1998");
int skipSegment(int twid, int length, int *distance, int *skipped) __asm__("FUN_082a19b4");
void waitForDatabase(int ticks) __asm__("FUN_08ed6000");
int clearTargets(int list) __asm__("FUN_08ecb8b0");
int storeTargets(int list, int count, const int *twids) __asm__("FUN_08ed3c84");

void predictStart(unsigned int scout, unsigned int *seconds, unsigned int *distance) __asm__("FUN_082a1a10");
int setTmcStart(int index, unsigned int scout) __asm__("FUN_082a1c28");

static inline int skipNext(int twid, int index, int *rest, int *skipped)
{
    if (!twid)
        return 0;
    skipSegment(twid, routeList()->length(index), rest, skipped);
    return 1;
}

int setTmcStart(int index, unsigned int scout)
{
    skippedTwids.m_count = 0;
    int twid = routeList()->elementId(index);
    if (scout && currentSpeed() && twid) {
        unsigned int seconds;
        unsigned int distance;
        predictStart(scout, &seconds, &distance);
        int offset = distanceOffset(twid);
        if (offset < 0)
            offset = 0;
        if ((currentDistance > 0 || offroadDistance > 0) && distance > (unsigned int)offset) {
            int rest = distance;
            int skipped = 0;
            int current = twid;
            int next = index;
            rgTrace(&traceInfo, s_expand, current & 0xffff7ffe, current & 1, offset, seconds, distance, currentSpeed());
            skipOffset(current, offset, &rest);
            while (rest > 0) {
                next++;
                current = routeList()->elementId(next);
                if (!skipNext(current, next, &rest, &skipped))
                    break;
            }
            if (skipped) {
                for (unsigned int i = 0; i < skippedTwids.m_count; i++)
                    rgTrace(&traceInfo, s_skipped, skippedTwids.m_twids[i]);
                rgTrace(&traceInfo, s_moved, skipped, current & 0xffff7ffe, current & 1);
                twid = current;
            }
        }
    }
    if (!twid)
        return -16;
    waitForDatabase(60);
    if (clearTargets(-3) < 0)
        rgTrace(&traceSpeech, s_clearError);
    if (storeTargets(-3, 1, &twid) < 0)
        rgTrace(&traceSpeech, s_storeError);
    rgTrace(&traceInfo, s_start, twid & 0xffff7ffe, twid & 1);
    return 0;
}
