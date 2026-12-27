/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
#include "CRGRouteList.h"
#include "rgTrace.h"

struct SGuidanceOptions;
struct STarget;

extern int highestElement __asm__("d_09cafe5c");
extern int currentElement __asm__("d_09cafe60");
extern signed char startDirection __asm__("d_09cafe64");
extern int startStreet __asm__("d_09cafe68");
extern STarget guidanceTarget __asm__("d_09cb88c0");
extern char isDetourWanted __asm__("d_09cb86e8");
extern short alternativeState __asm__("d_09cb0570");
extern const char s_try[] __asm__("s_0945e42c");
extern const char s_delayed[] __asm__("s_0945e440");
extern const char s_stopScout[] __asm__("s_0945e47c");
extern const char s_first[] __asm__("s_0945e498");
extern const char s_running[] __asm__("s_0945e4ac");
extern const char s_second[] __asm__("s_0945e4cc");
extern const char s_needed[] __asm__("s_0945e4e0");
extern const char s_notRequested[] __asm__("s_0945e508");
extern const char s_weaker[] __asm__("s_0945e520");
extern const char s_runningScout[] __asm__("s_0945e548");
extern const char s_inUse[] __asm__("s_0945e56c");
extern const char s_back[] __asm__("s_0945e58c");
extern const char s_noStart[] __asm__("s_0945e5a8");
extern const char s_offOldWay[] __asm__("s_0945e5d4");
extern const char s_noScout[] __asm__("s_0945e604");
extern const char s_arrived[] __asm__("s_0945e61c");
extern const char s_noTarget[] __asm__("s_0945e638");
extern const char s_offOldWayTmc[] __asm__("s_0945e654");
extern const char s_noStartTmc[] __asm__("s_0945e688");
extern const char s_noStartPoint[] __asm__("s_0945e6a8");
extern const char s_extra[] __asm__("s_0945e6c4");
extern const char s_empty[] __asm__("s_0945e28c");
extern const char s_request[] __asm__("s_0945e6cc");
extern const char s_failed[] __asm__("s_0945e6e4");

CRGRouteList *routeList() __asm__("FUN_0829908c");
int roundaboutPart(CRGRouteList *list, int index) __asm__("FUN_08298714");
int turnOptions(CRGRouteList *list, int index) __asm__("FUN_08298750");
int streetChange(CRGRouteList *list, int index) __asm__("FUN_08298804");
int isTurnPossible(CRGRouteList *list, int index) __asm__("FUN_0829857c");
int isRouteComplete(CRGRouteList *list) __asm__("FUN_082976c0");
SGuidanceOptions *currentOptions() __asm__("FUN_0829ab84");
int isOffroad(const SGuidanceOptions *options) __asm__("FUN_0829ad00");
int optimizerState() __asm__("FUN_0829d5f4");
int isOptimizerRunning() __asm__("FUN_0829d60c");
int isTargetReached(STarget *target, int street, int direction) __asm__("FUN_0829e664");
int readStart() __asm__("FUN_0829cd70");
int isExtraScout() __asm__("FUN_082a2e28");
int zfsc_scout_istmc(int scout) __asm__("FUN_082a2db4");
int isScoutAllowed(int scout) __asm__("FUN_082a2ea0");
const char *scoutName(int scout) __asm__("FUN_082a2bb0");
const char *runningScoutName() __asm__("FUN_082a2bd8");
int compareScout(int scout) __asm__("FUN_082a3974");
int isScoutFree() __asm__("FUN_082a39c8");
int isWayReady() __asm__("FUN_082a2f18");
int zfsc_scout_running() __asm__("FUN_082a2f58");
void stopScout(int reason) __asm__("FUN_082a2c7c");
void clearScout(const char *caller) __asm__("FUN_082a2c64");
void clearDetour(int element) __asm__("FUN_082a2030");
int addDetour(int kind, int element, int weight) __asm__("FUN_082a1f38");
int setTarget(int way) __asm__("FUN_082a21c8");
int setTmcStart(int element, int way) __asm__("FUN_082a1c28");
int setStart(int street, int way, int offset) __asm__("FUN_082a3bb4");
int copyCosts(const char *caller) __asm__("FUN_082a2414");
void resetCosts(const char *caller) __asm__("FUN_082a1e48");
void prepareWay(int way) __asm__("FUN_082a1e30");
int zfsc_start_scout(const char *caller, int scout, int isFirst, int kind) __asm__("FUN_082a3080");
int isDatabaseBusy() __asm__("FUN_082b6e48");
void breakDatabase(const char *caller, int reason) __asm__("FUN_082b6dfc");
int databasePhase() __asm__("FUN_082b6658");
int trystart_newweg(int scout, int isRestart, int kind, int element) __asm__("FUN_0829e6d4");

static inline int areBoth(int first, int second)
{
    return first & second;
}

int trystart_newweg(int scout, int isRestart, int kind, int element)
{
    int isExtra = isExtraScout();
    int isTmc = zfsc_scout_istmc(scout);
    if (kind) {
        if (!isDatabaseBusy() || isOptimizerRunning()) {
            if (areBoth(kind == 3, !isExtra))
                breakDatabase(s_try, 4);
            if (isTmc) {
                rgTrace(&traceInfo, s_delayed);
                return 0;
            }
            if (zfsc_scout_running()) {
                rgTrace(&traceInfo, s_stopScout);
                stopScout(2);
            }
            clearScout(s_first);
            rgTrace(&traceDebug, s_running);
            return 0;
        }
        if (databasePhase()) {
            int state = optimizerState();
            if (state && (state != 4 || databasePhase() != 1) && (optimizerState() <= 5 || isRouteComplete(routeList()))) {
                clearScout(s_second);
                rgTrace(&traceDebug, s_needed);
                return 0;
            }
        }
        if (!isScoutAllowed(scout)) {
            rgTrace(&traceInfo, s_notRequested, scoutName(scout));
            return 0;
        }
        if (!isScoutFree() && !isWayReady()) {
            unsigned int order = compareScout(scout);
            if ((order >> 2) & 1) {
                const char *name = scoutName(scout);
                const char *running = runningScoutName();
                rgTrace(&traceInfo, s_weaker, name, running);
                return 0;
            }
            if (((order >> 1) & 1) && zfsc_scout_running()) {
                const char *running = runningScoutName();
                const char *name = scoutName(scout);
                rgTrace(&traceInfo, s_runningScout, running, name);
            }
        }
        if (zfsc_scout_running() || isWayReady()) {
            rgTrace(&traceDebug, s_inUse);
            return 1;
        }
    }
    if (isRestart) {
        int index = highestElement + 1;
        int hasDetour = 0;
        if (isDetourWanted && !routeList()->isSkipped(index) && !routeList()->isEnd(index)) {
            while (roundaboutPart(routeList(), index)) {
                index++;
                if (routeList()->isSkipped(index) || routeList()->isEnd(index)) {
                    index--;
                    break;
                }
            }
            clearDetour(routeList()->elementId(index));
            hasDetour = 1;
        }
        if (hasDetour) {
            int length = 0;
            for (; index > 0; index--) {
                int change = streetChange(routeList(), index);
                int isStopped;
                if (change == 0)
                    isStopped = 0;
                else if (change == 1)
                    isStopped = turnOptions(routeList(), index) > 2;
                else
                    isStopped = 1;
                if (isStopped)
                    break;
                if (length > 1999 && !isTurnPossible(routeList(), index)) {
                    rgTrace(&traceInfo, s_back, length);
                    addDetour(1, routeList()->elementId(index), 1);
                    addDetour(1, routeList()->elementId(index), 1);
                    break;
                }
                length += routeList()->length(index);
            }
        }
        isDetourWanted = 0;
    }
    int street;
    int direction;
    if (element) {
        direction = element & 1;
        street = element & 0xffff7ffe;
    } else {
        if (readStart()) {
            rgTrace(&traceWarning, s_noStart);
            return 0;
        }
        if (isExtra && startStreet != routeList()->streetId(currentElement)) {
            rgTrace(&traceInfo, s_offOldWay);
            return 0;
        }
        street = startStreet;
        direction = startDirection;
    }
    if (!kind) {
        rgTrace(&traceInfo, s_noScout);
        return 0;
    }
    if (!isOffroad(currentOptions()) && isTargetReached(&guidanceTarget, street, direction)) {
        rgTrace(&traceInfo, s_arrived);
        return 0;
    }
    if (setTarget(-2) < 0) {
        rgTrace(&traceSpeech, s_noTarget);
        return 0;
    }
    if (isTmc) {
        if (element != routeList()->elementId(currentElement)) {
            rgTrace(&traceInfo, s_offOldWayTmc);
            return 0;
        }
        if (setTmcStart(currentElement, 2) < 0) {
            rgTrace(&traceWarning, s_noStartTmc);
            return 0;
        }
    } else if (setStart(street | (direction == 1), 2, 0) < 0) {
        rgTrace(&traceWarning, s_noStartPoint);
        return 0;
    }
    if (kind == 2 || kind == 3)
        copyCosts(s_try);
    else
        resetCosts(s_try);
    const char *name = s_extra;
    if (!isExtra)
        name = s_empty;
    rgTrace(&traceInfo, s_request, name);
    prepareWay(-2);
    if (zfsc_start_scout(s_try, scout, 0, 2)) {
        rgTrace(&traceWarning, s_failed);
        alternativeState = 0;
        return 0;
    }
    alternativeState = 0;
    return 2;
}
