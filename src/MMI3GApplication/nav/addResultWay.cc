/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmRouteCalculate.h"

struct SPosTrace;
void navTrace(SPosTrace *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern SPosTrace errorTrace __asm__("d_09b0dae8");
extern const char textTooManyWays[] __asm__("s_094214e4");

struct SResultWay {
    int m_way;
    int m_first;
};

struct SResultWays {
    int m_0[17];
    SResultWay m_ways[19];
    int m_220;
    unsigned m_wayAmount;
};

int addResultWay(SResultWays *result, int way, int first, int last) __asm__("FUN_0821d430");
int addResultWay(SResultWays *result, int way, int first, int last)
{
    if (result->m_wayAmount <= 15) {
        result->m_ways[result->m_wayAmount].m_way = way;
        result->m_ways[result->m_wayAmount].m_first = first;
        result->m_wayAmount++;
        return 1;
    }
    navTrace(&errorTrace, textTooManyWays, first, last);
    return 0;
}
