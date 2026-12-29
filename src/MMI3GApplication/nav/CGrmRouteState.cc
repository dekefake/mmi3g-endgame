/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CNavTrace.h"

class CDestinationPool;

enum EGrmState {
    GRM_IDLE = 0,
    GRM_DONE = 4,
    GRM_STATE_COUNT = 7
};

enum ERouteCalculationState {
    ROUTE_CALCULATION_IDLE = 0,
    ROUTE_CALCULATION_DONE = 4,
    ROUTE_CALCULATION_STATE_COUNT = 5
};

extern const char *const routeStateNames[] __asm__("d_09a329bc");
extern const char *const memoryStateNames[] __asm__("d_09a329d0");
extern const char s_unknownRouteState[] __asm__("s_0941ce08");
extern const char s_unknownState[] __asm__("s_0941d0f0");
extern const char s_startDestinationFailed[] __asm__("s_0941d640");

CDestinationPool *destinationPool() __asm__("FUN_08202fb4");
int *acquireDestination(CDestinationPool *pool) __asm__("FUN_0820ba8c");
int isRouteStateValid(int state, int count) __asm__("FUN_0820a2f4");
int isMemoryStateValid(int state, int count) __asm__("FUN_0820abf8");

class CGrmRouteCalculate {
public:
    int isRetryPossible(int error) const __asm__("FUN_0820a268");
    int isActive() const __asm__("FUN_0820a2b8");
    const char *stateName(int state) const __asm__("FUN_0820a310");

private:
    int m_0[64];
    int m_state;
};

class CGrmPrepareMemCalcRoute {
public:
    const char *stateName(int state) const __asm__("FUN_0820ac14");
};

class CGrmDbmJobDestList {
public:
    int acquireStartDest() __asm__("FUN_0820bae4");

private:
    int m_0[30];
    int *m_startDestination;
};

int CGrmRouteCalculate::isRetryPossible(int error) const
{
    return error != 2 && error != 4 && error != 8;
}

int CGrmRouteCalculate::isActive() const
{
    return m_state != ROUTE_CALCULATION_IDLE && m_state != ROUTE_CALCULATION_DONE;
}

const char *CGrmRouteCalculate::stateName(int state) const
{
    if (!isRouteStateValid(state, ROUTE_CALCULATION_STATE_COUNT))
        return s_unknownRouteState;
    return routeStateNames[state];
}

const char *CGrmPrepareMemCalcRoute::stateName(int state) const
{
    if (!isMemoryStateValid(state, GRM_STATE_COUNT))
        return s_unknownState;
    return memoryStateNames[state];
}

int CGrmDbmJobDestList::acquireStartDest()
{
    m_startDestination = acquireDestination(destinationPool());
    if (m_startDestination)
        return 1;
    navTrace(wayErrorTrace, s_startDestinationFailed);
    return 0;
}
