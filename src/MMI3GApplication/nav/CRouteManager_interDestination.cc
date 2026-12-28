/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-cse-follow-jumps -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SRouteNameC1Ev=0x0820827c */
#include "CRouteManager.h"

struct SRouteName {
    SRouteName();

    int m_0[3];
};

extern const char textInterrupted[] __asm__("d_09419b9c");
extern const char textStarted[] __asm__("d_09419bf4");
extern const char textNotStarted[] __asm__("d_09419c54");

typedef CRouteDescription *(*DescribeRoute)(CRoute *);
CRouteDescription *describeRoute(CRoute *route) __asm__("FUN_08214880");
extern const bool isEnabled __asm__("d_0987496c");
extern bool isAlways __asm__("d_0987496d");
int tripSegmentCount(int trip) __asm__("FUN_08ed1098");

static inline int startScout(CRouteRemaining *job, int mode, int handle, int index, int last, int time, const SRouteName &to,
                              const SRouteName &from)
{
    int isStarted = 0;
    if (job->m_scout->prepareRemaining(4, mode, handle, 3, index, last, time, &to, &from))
        isStarted = 1;
    int unused = (int)job & 2;
    isStarted += unused >> 2;
    return isStarted;
}

void CRouteManager::checkRouteAfterInterDestination()
{
    if (!isEnabled)
        return;
    if (!m_engine.m_reporter->isIdle(0) && m_remaining.isActive()) {
        logMessage(routeLogInfo, textInterrupted);
        m_remaining.cancel();
        return;
    }
    if (!m_engine.m_reporter->isIdle(0) || m_remaining.isActive())
        return;
    CRoute *route = m_routes.route(ROUTE_ACTIVE);
    if (!route)
        return;
    register DescribeRoute describe __asm__("r8") = describeRoute;
    if (!describe(route)->isActive())
        return;
    unsigned char target = describe(route)->target();
    register int isDone __asm__("r11") = 0;
    int alternative = describe(route)->alternative();
    unsigned char index = describe(route)->index() + 1;
    unsigned char last = tripSegmentCount(target) - 1;
    if (index > last)
        return;
    do {
        register CRoute *next __asm__("r12") = m_routes.subRoute(target, index);
        if (!next) {
            isDone = 1;
        } else {
            SRouteName from;
            SRouteName to;
            int time;
            int distance;
            register DescribeRoute describe __asm__("r8") = describeRoute;
            int destinationTime = describe(next)->destinationTime();
            if (describe(route)->destination(&to, &from, &distance, &time) && destinationTime != time && time) {
                int wanted = 1;
                if (!isAlways)
                    wanted = describe(next)->isChecked() ^ 1;
                int none = (int)next & 2;
                if (wanted | (none >> 2)) {
                    int handle = next->handle();
                    CRouteRemaining *job = &m_remaining;
                    int mode = *(const bool *)((const char *)&isAlways + 4 + (((((int)next & 2) >> 2) - 1) << 2)) ? 2 : 1;
                    if (job->m_database->prepare(target, alternative, index - 1, last)
                        && startScout(job, mode, handle, index, last, time, to, from)) {
                        logMessage(routeLogInfo, textStarted, handle, index, destinationTime, time);
                        job->start();
                    } else {
                        logMessage(routeLogError, textNotStarted, handle, index);
                    }
                    isDone = 1;
                }
            }
        }
        if (!isAlways)
            isDone = 1;
        route = next;
        index++;
        if (isDone)
            break;
    } while (index <= last);
}
