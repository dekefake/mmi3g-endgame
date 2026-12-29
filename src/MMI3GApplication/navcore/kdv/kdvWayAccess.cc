/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "rgTrace.h"

enum { ROUTE_CURRENT = -2, WAY_OPEN = 1, OPTION_COUNTERS = 60 };

struct SKdvWay {
    int m_0[3];
    int m_flags;
    int m_length;
};

struct SKdvWayPos {
    SKdvWay *m_way;
    int m_4;
    int m_journey;
    int m_12[2];
    int m_offset;
};

struct SKdvRoute {
    int m_isOpen;
    int m_4;
    int m_journey;
    int m_12;
    int m_length;
    int m_times[3];
};

struct SKdvWayCache {
    int m_0[14];
    int m_length;
    int m_time;
    int m_64[3];
    int m_fullLength;
    int m_80[47];
    int m_delays[3];
    int m_280[80];
    unsigned short m_lastVia;
    char m_602[206];
    unsigned short m_firstVia;
};

struct SGuidanceData {
    int m_0[8];
};

struct SKdvPool {
    int m_0[4];
    SGuidanceData m_guidance;
    short m_hasGuidance;
    short m_50;
    int m_52[3];
    int m_optionNumber;
    int m_wayNumber;
};

struct STwidCursor {
    unsigned m_capacity;
    unsigned m_count;
    unsigned *m_twids;
};

extern STraceChannel traceKdvWay __asm__("d_09a5bfc4");
extern STraceChannel traceTwidSearch __asm__("d_09a5bfb4");
extern STraceChannel traceXac __asm__("d_09a5b6a4");
extern SKdvPool *g_kdvPool __asm__("d_09a5bfa0");
extern int s_defaultFlags __asm__("d_0989f9dc");
extern char s_areCountersReady __asm__("d_09d2a900");
extern int s_optionCounters[] __asm__("d_09d2a910");
extern int s_otherCounter __asm__("d_09a5bf98");
extern const char s_notOpen[] __asm__("s_0989f7a0");
extern const char s_badWayNumber[] __asm__("s_0989f9c8");
extern const char s_jobResult[] __asm__("s_0989f9e0");
extern const char s_badOptionNumber[] __asm__("s_098a13ec");
extern const char s_noGuidance[] __asm__("s_098a153c");
extern const char s_guidanceEmpty[] __asm__("s_098a15a8");
extern const char s_troubleListPlain[] __asm__("s_098a0434");
extern const char s_troubleListTmc[] __asm__("s_098a043c");
extern const char s_troubleListOther[] __asm__("s_098a0444");

extern "C" void *memcpy(void *target, const void *source, unsigned size);
int updateWayPos(SKdvWayPos *pos) __asm__("FUN_08eccf58");
int updateWay(SKdvWayPos *pos) __asm__("FUN_08eccdb4");
int updateFullCache(SKdvWayCache *cache) __asm__("FUN_08ecf93c");
int kdv_get_fahrt_id() __asm__("FUN_08ed611c");
SKdvPool *createKdvPool() __asm__("FUN_08ed5c9c");
void initOptionCounters(int *counters) __asm__("FUN_08ed3440");

int setWayOffset(SKdvWayPos *pos, int offset) __asm__("FUN_08ecd358");
int remainingLength(SKdvWayPos *pos) __asm__("FUN_08ecd3a4");
int wayFlags(SKdvWayPos *pos) __asm__("FUN_08ecd558");
int applyFactor(int value, int factor) __asm__("FUN_08ecd588");
int wayLength(SKdvWayPos *pos) __asm__("FUN_08ecd61c");
int routeLength(const SKdvRoute *route) __asm__("FUN_08ecd7fc");
int routeTime(const SKdvRoute *route) __asm__("FUN_08ecd834");
int checkWayOpen(const SKdvWayPos *pos, int, int, int line) __asm__("FUN_08ecdaa4");
int routeDelay(SKdvWayCache *cache) __asm__("FUN_08ecf958");
int readLengthAndTime(SKdvWayCache *cache, int *time) __asm__("FUN_08ecf9b4");
int viaCount(SKdvWayCache *cache) __asm__("FUN_08ecfa1c");
int wayNumber(int number, int, int, int line) __asm__("FUN_08ecfdb4");
int reportJob(int line, int result) __asm__("FUN_08ecfe58");
const char *getTroubleListName(int kind) __asm__("FUN_08ed1f7c");
int *optionCounter(unsigned counter) __asm__("FUN_08ed345c");
int storeTwid(STwidCursor *cursor, unsigned twid) __asm__("FUN_08ed3cc0");
int optionNumber(int number) __asm__("FUN_08ed6034");
int kdv_read_zf_daten(SGuidanceData *data) __asm__("FUN_08ed62e0");

int setWayOffset(SKdvWayPos *pos, int offset)
{
    int error = updateWayPos(pos);
    if (!error)
        pos->m_offset = offset;
    return error;
}

int remainingLength(SKdvWayPos *pos)
{
    if (updateWay(pos))
        return -1;
    return pos->m_offset;
}

int wayFlags(SKdvWayPos *pos)
{
    if (updateWayPos(pos))
        return s_defaultFlags;
    return pos->m_way->m_flags;
}

int applyFactor(int value, int factor)
{
    int isScaled = factor && value;
    if (isScaled)
        value = (value + 127) / 256 * (factor + 256);
    return value;
}

int wayLength(SKdvWayPos *pos)
{
    if (updateWayPos(pos))
        return -1;
    return pos->m_way->m_length;
}

int routeLength(const SKdvRoute *route)
{
    if (!route)
        return -1;
    if (route->m_journey != kdv_get_fahrt_id())
        return -1;
    if (route->m_isOpen != WAY_OPEN)
        return -1;
    return route->m_length;
}

int routeTime(const SKdvRoute *route)
{
    if (!route)
        return -1;
    if (route->m_journey != kdv_get_fahrt_id())
        return -1;
    if (route->m_isOpen != WAY_OPEN)
        return -1;
    return route->m_times[0] + route->m_times[1] + route->m_times[2];
}

int checkWayOpen(const SKdvWayPos *pos, int, int, int line)
{
    if (pos && pos->m_way)
        return 0;
    rgTrace(&traceKdvWay, s_notOpen, pos, line);
    return -1;
}

int routeDelay(SKdvWayCache *cache)
{
    if (updateFullCache(cache))
        return -1;
    return cache->m_delays[0] + cache->m_delays[1] + cache->m_delays[2];
}

int readLengthAndTime(SKdvWayCache *cache, int *time)
{
    if (updateFullCache(cache))
        return -1;
    if (time)
        *time = cache->m_time;
    return cache->m_length;
}

int viaCount(SKdvWayCache *cache)
{
    if (updateFullCache(cache))
        return -1;
    return cache->m_lastVia - cache->m_firstVia;
}

static inline SKdvPool *kdvPool()
{
    SKdvPool *pool = g_kdvPool;
    if (!pool)
        pool = createKdvPool();
    return pool;
}

int wayNumber(int number, int, int, int line)
{
    if (number >= -1)
        return number;
    if (number == ROUTE_CURRENT) {
        SKdvPool *pool;
        if (g_kdvPool)
            pool = g_kdvPool;
        else
            pool = createKdvPool();
        return pool->m_wayNumber;
    }
    rgTrace(&traceKdvWay, s_badWayNumber, number, line);
    return -1;
}

int reportJob(int line, int result)
{
    if (result < 0)
        rgTrace(&traceTwidSearch, s_jobResult, line, result);
    return result;
}

const char *getTroubleListName(int kind)
{
    if (kind == 0)
        return s_troubleListPlain;
    if (kind == 1)
        return s_troubleListTmc;
    return s_troubleListOther;
}

int *optionCounter(unsigned counter)
{
    if (!s_areCountersReady) {
        initOptionCounters(s_optionCounters);
        s_areCountersReady = 1;
    }
    if (counter >= OPTION_COUNTERS)
        return &s_otherCounter;
    return &s_optionCounters[counter];
}

int storeTwid(STwidCursor *cursor, unsigned twid)
{
    if (cursor->m_count < cursor->m_capacity) {
        cursor->m_twids[cursor->m_count] = twid;
        cursor->m_count++;
    }
    return 0;
}

int optionNumber(int number)
{
    if (number < -1) {
        if (number == ROUTE_CURRENT) {
            SKdvPool *pool;
            if (g_kdvPool)
                pool = g_kdvPool;
            else
                pool = createKdvPool();
            number = pool->m_optionNumber;
        } else {
            rgTrace(&traceXac, s_badOptionNumber, -1, 684, number);
            number = -1;
        }
    }
    return number;
}

int kdv_read_zf_daten(SGuidanceData *data)
{
    SKdvPool *pool = kdvPool();
    int result;
    if (!data) {
        rgTrace(&traceXac, s_noGuidance, -1, 875);
        result = -1;
    } else {
        memcpy(data, &pool->m_guidance, sizeof(*data));
        result = 0;
        if (!pool->m_hasGuidance) {
            rgTrace(&traceTwidSearch, s_guidanceEmpty);
            result = -2;
        }
    }
    return result;
}
