/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "rgTrace.h"
#include "segmentPosition.h"

class CRGRouteList;
struct SKdvWay;
struct SViaTable;

struct SKdvWayPos {
    char m_data[888];
};

struct SMatchLimits {
    int m_minimum;
    int m_maximum;
    int m_entries;
};

struct SMatchParameters {
    int m_reserved[15];
    int m_minimumDistance;
};

extern const SMatchLimits matchLimits[] __asm__("d_09460f00");
extern const SMatchParameters matchParameters __asm__("d_09874a28");
extern signed char nrmFlag __asm__("d_09cb0591");
extern signed char nrmActive __asm__("d_09cb0588");
extern int nrmLevel __asm__("d_09cb058c");
extern int currentElement __asm__("d_09cafe60");
extern int currentDistance __asm__("d_09cafe54");
extern const char isEveryViaActive __asm__("d_0987498e");
extern SNavPoint currentPoint __asm__("d_09cafd28");

extern const char s_noCaller[] __asm__("s_094601b4");
extern const char s_badRest[] __asm__("s_094601b8");
extern const char s_shortRoute[] __asm__("s_094601dc");
extern const char s_nearTarget[] __asm__("s_09460208");
extern const char s_activate[] __asm__("s_09460240");
extern const char s_noLast[] __asm__("s_09460254");
extern const char s_noLastTwid[] __asm__("s_09460278");
extern const char s_fewElements[] __asm__("s_09460298");
extern const char s_tooShort[] __asm__("s_094602b0");
extern const char s_abort[] __asm__("s_094602ec");
extern const char s_overrun[] __asm__("s_09460314");
extern const char s_isError[] __asm__("s_0946031c");
extern const char s_maximum[] __asm__("s_09460324");
extern const char s_longEnough[] __asm__("s_09460350");
extern const char s_enoughEntries[] __asm__("s_0946036c");
extern const char s_prepare[] __asm__("s_0946038c");
extern const char s_copy[] __asm__("s_094603ac");
extern const char s_seekFailed[] __asm__("s_094603c0");
extern const char s_notMatching[] __asm__("s_094603dc");
extern const char s_targetDistance[] __asm__("s_094603f4");
extern const char s_moveFailed[] __asm__("s_09460420");
extern const char s_skipTooLong[] __asm__("s_09460444");
extern const char s_beeline[] __asm__("s_0946047c");
extern const char s_noLastVidp[] __asm__("s_094604b0");
extern const char s_checkVias[] __asm__("s_094604cc");
extern const char s_viaError[] __asm__("s_09460508");
extern const char s_noVias[] __asm__("s_09460528");
extern const char s_stored[] __asm__("s_09460558");
extern const char s_infoFailed[] __asm__("s_094605b8");
extern const char s_viaFound[] __asm__("s_094605dc");
extern const char s_noTwid[] __asm__("s_09460604");

int databaseState() __asm__("FUN_082b6604");
int lastOnRoute(int *index, int *twid) __asm__("FUN_0829c76c");
CRGRouteList *routeList() __asm__("FUN_0829908c");
int elementCount(CRGRouteList *list) __asm__("FUN_082973d4");
int elementId(CRGRouteList *list, int index) __asm__("FUN_08298b58");
int distanceTo(CRGRouteList *list, int index) __asm__("FUN_0829899c");
int isOverrun(CRGRouteList *list, int first, int index) __asm__("FUN_08297534");
int isMissing(CRGRouteList *list, int index) __asm__("FUN_08298c28");
int isEntry(CRGRouteList *list, int index) __asm__("FUN_082981b0");
unsigned char selectedNames() __asm__("FUN_0829b7a4");
int selectNames(unsigned char kind) __asm__("FUN_0829b77c");
SKdvWay *wayOf(int number) __asm__("FUN_08ecfe04");
void copyWay(SKdvWay *to, const SKdvWay *from) __asm__("FUN_08ecc65c");
int copyWayInfo(int from, int to) __asm__("FUN_082cc320");
void openWay(SKdvWayPos *pos, SKdvWay *way) __asm__("FUN_08eccb5c");
int seekWay(SKdvWayPos *pos, int index) __asm__("FUN_08ecccf4");
int currentTwid(SKdvWayPos *pos) __asm__("FUN_08ecd214");
int nextTwid(SKdvWayPos *pos) __asm__("FUN_08ecd2a8");
int remainingLength(SKdvWayPos *pos) __asm__("FUN_08ecf9e8");
int moveWayPos(SKdvWayPos *pos, int distance) __asm__("FUN_08ecfb84");
void storeWayPos(SKdvWayPos *pos) __asm__("FUN_08ecdbe4");
void initWay(SKdvWay *way, int state) __asm__("FUN_08ecc294");
int readTwidPosition(int twid, SSegmentPosition *position) __asm__("FUN_0829bdb0");
void readTargetDirection(const SNavPoint *point, short *heading, int *distance) __asm__("FUN_082a21fc");
SViaTable *currentTable() __asm__("FUN_08ed0ae4");
int countVias(SViaTable *table) __asm__("FUN_08ed08bc");
int findVia(int *via, SViaTable *table, int twid) __asm__("FUN_08ed0944");

int startNetMatch(const char *caller) __asm__("FUN_082a2414");

static inline int isRestricted(const SSegmentPart *part)
{
    return part->m_restrictions & 0x80;
}

int startNetMatch(const char *caller)
{
    SKdvWayPos pos;
    SSegmentPosition position;
    short heading;
    int lastIndex;
    int twid;
    int beeline;
    int viaIndex;
    int via;
    unsigned level;
    int length;
    int distance;
    int isFound = 0;
    int remaining;
    if (!caller)
        caller = s_noCaller;
    nrmFlag = isFound;
    if (databaseState() == 2) {
        rgTrace(&traceInfo, s_badRest, caller);
        return 0;
    }
    if (currentElement <= 4 && currentDistance <= 99999 && currentDistance > 0) {
        rgTrace(&traceInfo, s_shortRoute, caller);
        return 0;
    }
    if (matchParameters.m_minimumDistance > 0 && currentDistance > 0 &&
        currentDistance < matchParameters.m_minimumDistance) {
        rgTrace(&traceInfo, s_nearTarget, matchParameters.m_minimumDistance, currentDistance, caller);
        return 0;
    }
    rgTrace(&traceDebug, s_activate, caller);
    level = 0;
    if (nrmActive > 0) {
        level = nrmActive;
        if (level > 1)
            level = 1;
    }
    nrmActive = 0;
    if (!lastOnRoute(&lastIndex, &twid)) {
        rgTrace(&traceInfo, s_noLast);
        return 0;
    }
    if (!twid) {
        rgTrace(&traceInfo, s_noLastTwid);
        return 0;
    }
    if (elementCount(routeList()) <= 11) {
        rgTrace(&traceInfo, s_fewElements);
        return 0;
    }
    length = 0;
    distance = 0;
    int entries = matchLimits[level].m_entries;
    if (entries && elementId(routeList(), lastIndex) == twid) {
        length = distanceTo(routeList(), lastIndex);
        int maximum = matchLimits[level].m_maximum;
        if (length < maximum) {
            nrmActive = level + 1;
            rgTrace(&traceInfo, s_tooShort, length, maximum, nrmActive);
            return 0;
        }
        int count = 0;
        bool isLong = false;
        bool isEnough = false;
        int minimum = matchLimits[level].m_minimum;
        for (int index = lastIndex;; index++) {
            if (isOverrun(routeList(), lastIndex, index)) {
                rgTrace(&traceInfo, s_abort, s_overrun, index);
                break;
            }
            if (isMissing(routeList(), index)) {
                rgTrace(&traceInfo, s_abort, s_isError, index);
                break;
            }
            if (isEntry(routeList(), index)) {
                count++;
                if (count == entries)
                    continue;
            }
            distance = length - distanceTo(routeList(), index);
            if (distance < minimum)
                continue;
            if (!isLong) {
                isLong = true;
                rgTrace(&traceInfo, s_longEnough, lastIndex, distance);
            }
            if (distance > maximum) {
                rgTrace(&traceInfo, s_maximum, maximum, distance, lastIndex, count);
                isFound = 1;
                lastIndex = index;
                twid = elementId(routeList(), index);
                break;
            }
            if (!isEnough && count >= entries) {
                isEnough = true;
                rgTrace(&traceInfo, s_enoughEntries, lastIndex, count);
            }
            if (isLong && isEnough) {
                isFound = 1;
                lastIndex = index;
                twid = elementId(routeList(), index);
                break;
            }
        }
    }
    unsigned char names = selectedNames();
    rgTrace(&traceDebug, s_prepare);
    SKdvWay *target = wayOf(1);
    SKdvWay *source = wayOf(3);
    rgTrace(&traceDebug, s_copy);
    copyWay(target, source);
    copyWayInfo(3, 1);
    openWay(&pos, target);
    if (seekWay(&pos, lastIndex)) {
        rgTrace(&traceError, s_seekFailed);
    } else if (currentTwid(&pos) != twid) {
        rgTrace(&traceError, s_notMatching);
    } else {
        selectNames(names | 30);
        if (!isFound) {
            length = distance = remainingLength(&pos);
            const SMatchLimits *limits = &matchLimits[level];
            int least = limits->m_maximum;
            least += least / 4;
            if (length < least) {
                nrmActive = level + 1;
                rgTrace(&traceInfo, s_tooShort, distance, least, nrmActive);
                goto failed;
            }
            rgTrace(&traceInfo, s_targetDistance, distance, matchLimits[level].m_maximum);
            if (moveWayPos(&pos, matchLimits[level].m_maximum)) {
                rgTrace(&traceError, s_moveFailed, matchLimits[level].m_maximum);
                goto failed;
            }
        }
        twid = currentTwid(&pos);
    next:
        if (twid) {
            if (!readTwidPosition(twid, &position)) {
                remaining = twid ? 0 : -1;
                const SSegmentPart *part = &position.m_part;
                if ((part->m_attributes & 0x300) || (part->m_attributes & 0x1c00) == 0x1400 || isRestricted(part)) {
                    twid = nextTwid(&pos);
                    goto next;
                }
                selectNames(names);
                remaining = remainingLength(&pos);
                if (length - remaining > remaining * 4) {
                    nrmActive = level + 1;
                    rgTrace(&traceInfo, s_skipTooLong, length - remaining, remaining * 4, nrmActive);
                } else {
                    readTargetDirection(&currentPoint, &heading, &beeline);
                    if (beeline <= 49999 && distance > beeline) {
                        nrmActive = level + 1;
                        rgTrace(&traceInfo, s_beeline, beeline, distance);
                    } else {
                        if (isEveryViaActive && countVias(currentTable()) > 0) {
                            via = 0;
                            viaIndex = -1;
                            lastOnRoute(&viaIndex, 0);
                            if (viaIndex < 0) {
                                rgTrace(&traceInfo, s_noLastVidp);
                                goto failed;
                            }
                            rgTrace(&traceInfo, s_checkVias, viaIndex);
                            for (; viaIndex < lastIndex; viaIndex++) {
                                int id = elementId(routeList(), viaIndex);
                                if (findVia(&via, currentTable(), id))
                                    rgTrace(&traceInfo, s_viaError, viaIndex);
                                if (via) {
                                    rgTrace(&traceInfo, s_viaFound, viaIndex);
                                    goto failed;
                                }
                            }
                            rgTrace(&traceInfo, s_noVias, viaIndex);
                        }
                        storeWayPos(&pos);
                        twid = currentTwid(&pos);
                        rgTrace(&traceInfo, s_stored, twid, remainingLength(&pos));
                        nrmFlag = 1;
                        nrmActive = level + 1;
                        if (nrmLevel < 0 || nrmLevel > remaining)
                            nrmLevel = remaining;
                        return 1;
                    }
                }
            } else {
                rgTrace(&traceError, s_infoFailed, twid);
            }
        } else {
            rgTrace(&traceError, s_noTwid);
        }
    }
failed:
    selectNames(names);
    initWay(target, 0);
    return 0;
}
