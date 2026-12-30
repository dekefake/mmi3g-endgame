/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CRGRouteList.h"
#include "rgTrace.h"

enum { OPTIMIZER_READY = 3, LAST_WAY_INDEX = 39 };

struct SCurrentCountry {
    int m_0[15];
    int m_code;
};

struct SStreetPart {
    int m_flags;
    int m_4[68];
};

struct SWayPoint {
    int m_0;
    int m_x;
    int m_y;
};

extern signed char offroadAnnounced __asm__("d_09cb81c5");
extern int leavingTime __asm__("d_09cb81d4");
extern int savedPhase __asm__("d_09cb81d0");
extern int isStartPending __asm__("d_09cb81cc");
extern int optimizerPhase __asm__("d_09cafd3c");
extern int offroadStart __asm__("d_09cb81d8");
extern int categoryChange __asm__("d_09cb86dc");
extern int categoryStart __asm__("d_09cb86e0");
extern short startCategory __asm__("d_09cb86e6");
extern int shownTarget __asm__("d_09a32ebc");
extern int currentTarget __asm__("d_09a32ec0");
extern int loadedRoute __asm__("d_09cb7e6c");
extern SStreetPart streetParts[] __asm__("d_09cb81ec");
extern int sentCountry __asm__("d_09a32f38");
extern int isTargetReset __asm__("d_09a32f40");
extern int precalculatedWay __asm__("d_09a32f44");
extern const char s_precalculatedWayChange[] __asm__("s_094687f0");

const SCurrentCountry *getCurrentCountry() __asm__("FUN_08ed0858");
int collectGuidance(int isInitial, const SCurrentCountry *country) __asm__("FUN_082c124c");
int sendGuidance() __asm__("FUN_082c14d8");
CRGRouteList *routeList() __asm__("FUN_0829908c");
void setExitAnnounced(int isAnnounced) __asm__("FUN_082b4150");

int isInvalid(const SWayPoint *point) __asm__("FUN_082b0828");
int restoreRoute(int loaded) __asm__("FUN_082b31bc");
void setAnnounced(int isAnnounced) __asm__("FUN_082b4134");
int resetOffroad() __asm__("FUN_082b418c");
int changedCategory() __asm__("FUN_082b7ff0");
int setCategoryStart(int element) __asm__("FUN_082b8014");
int isTargetChanged() __asm__("FUN_082b8c88");
int sendMostStatus(int isInitial) __asm__("FUN_082c0990");
void setPrecalculatedWay(int way) __asm__("FUN_082cbeac");
int wayIndex(unsigned number) __asm__("FUN_082cc1fc");

int isInvalid(const SWayPoint *point)
{
    if (!point->m_x && !point->m_y)
        return 1;
    return 0;
}

int restoreRoute(int loaded)
{
    if (loadedRoute && loadedRoute == loaded)
        return 1;
    return 0;
}

void setAnnounced(int isAnnounced)
{
    offroadAnnounced = isAnnounced != 0;
}

int resetOffroad()
{
    leavingTime = 0;
    setAnnounced(0);
    savedPhase = 0;
    isStartPending = 0;
    if (optimizerPhase == OPTIMIZER_READY)
        isStartPending = 1;
    setExitAnnounced(0);
    offroadStart = 0;
    return 0;
}

int changedCategory()
{
    if (categoryChange != categoryStart)
        return categoryChange;
    return 0;
}

int setCategoryStart(int element)
{
    categoryStart = element;
    int category = routeList()->category(element);
    if (category != -1)
        startCategory = category;
    return category;
}

int isTargetChanged()
{
    return currentTarget != shownTarget;
}

int sendMostStatus(int isInitial)
{
    const SCurrentCountry *country = getCurrentCountry();
    if (isInitial || sentCountry != country->m_code) {
        sentCountry = country->m_code;
        collectGuidance(isInitial, country);
        sendGuidance();
    }
    return 0;
}

void setPrecalculatedWay(int way)
{
    if (way != precalculatedWay) {
        rgTrace(&traceInfo, s_precalculatedWayChange, precalculatedWay, way);
        if (way != 0 && way != -1)
            isTargetReset = 1;
        else
            isTargetReset = 0;
    }
    precalculatedWay = way;
}

int wayIndex(unsigned number)
{
    return number <= LAST_WAY_INDEX ? number : -1;
}
