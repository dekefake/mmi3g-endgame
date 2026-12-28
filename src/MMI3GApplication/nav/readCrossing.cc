/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc memcpy=0x08049910 _ZN5CTwidC1Ev=0x082866dc _ZN10CRGSegInfoC1ERK5CTwid=0x082964e4 _ZN10CRGSegInfoC1ERK5CTwidRK14SSegmentRecord=0x08296454 _ZN12CTurnStreetsaSERKS_=0x0821eb28 */
#include "CRGRouteList.h"
#include "CRGSegInfo.h"
#include "rgTrace.h"
#include "segmentPosition.h"

struct SRoadPart {
    int m_twid;
    SNavPoint m_end;
    int m_attributes;
    int m_restrictions;
    int m_24;
    int m_28;
    int m_32[3];
    int m_length;
    int m_48;
    short m_heading;
    signed char m_direction;
    char m_55;

    unsigned int kind() const { return m_attributes & 7; }
    unsigned int form() const { return ((unsigned int)m_attributes >> 5) & 7; }
    unsigned int level() const { return ((unsigned int)m_attributes >> 10) & 7; }
    int isUnclassed() const { return !(m_attributes & 0x1c00); }
    int isMotorway() const { return (m_attributes & 0x1c00) == 0x1400; }
    unsigned int isUrban() const { return ((unsigned int)m_restrictions >> 14) & 1; }
    unsigned int isLink() const { return ((unsigned int)m_attributes >> 14) & 1; }
    unsigned int isSpecial() const { return ((unsigned int)m_restrictions >> 17) & 1; }
    int directions() const { return m_direction + (((unsigned int)m_attributes >> 3) & 3); }
    const SRouteAttributes &road() const { return *(const SRouteAttributes *)&m_attributes; }
};

struct SRoadArm {
    short m_first;
    short m_2;
    short m_angle;
    short m_turn;
    SNavPoint m_start;
    SRoadPart m_part;
    int m_76;
    int m_state;
};

struct STurnShape {
    signed char m_roads;
    signed char m_turnRoads;
    signed char m_innerRoads;
    signed char m_innerExits;
    signed char m_innerWideExits;
    char m_isNarrow;
    char m_isStraightOn;
    char m_isAhead;
    char m_isAllAhead;
    char m_isSharpest;
    char m_isAlone;
    signed char m_branches;
    signed char m_mainBranches;
    signed char m_branchExits;
    signed char m_mainBranchExits;
    signed char m_plainBranches;
    char m_isFlat;
    char m_isShallow;
    signed char m_sideMotorways;
    signed char m_sideRamps;
    signed char m_sideMainRoads;
    char m_hasLanes;
    signed char m_sideRoads;
    signed char m_sideExits;
    char m_isLargest;
    char m_isMotorwaySize;
    char m_hasUnclassed;
    signed char m_isTurningOff;
    char m_isFromUnclassed;
    signed char m_fromClass;
    signed char m_toClass;
    signed char m_sideClass;
    char m_isFromInTown;
    char m_isToInTown;
    char m_isRampChange;
    signed char m_ramps;
    char m_isFromUrban;
    char m_isToUrban;
    char m_hasNormalRoad;
    char m_isNormal;
    char m_isLink;
    char m_isLinked;
    char m_isLast;
    char m_isSingle;
    signed char m_near;
    signed char m_nearest;
    signed char m_nearTurns;
    signed char m_nearestTurns;
    signed char m_nearMain;
    signed char m_nearestMain;
    signed char m_nearMainTurns;
    signed char m_nearestMainTurns;
    char m_isSmaller;
    char m_isSameKind;
    char m_isAllSameKind;
    char m_isKindFollowed;
    char m_hasSigns;
    char m_isGuided;
    char m_hasText;
    char m_hasNumber;
    char m_number;
    char m_isLowerClass;
    char m_isSameClass;
    char m_isClassFollowed;
    signed char m_smallestClass;
    char m_hasInnerRoad;
    char m_hasInnerMainRoad;
    char m_isParallel;
    char m_isOpposite;
    char m_isTurn;
    signed char m_side;
    char m_isOnOuterSide;
    char m_isSizeDrop;
    char m_isMotorwayTurn;
    signed char m_joinedSide;
    char m_isTwoWay;
    char m_isMotorwayEntry;
    char m_isMotorwayExit;
    char m_isTurningExit;
    char m_isLargeSides;
    signed char m_sameSide;
    signed char m_largeSides;
    char m_isLargeRoad;
    char m_isMainRoad;
    char m_isSharp;
    char m_isFree;
    char m_isOnMotorway;
    char m_isFromMotorway;
    char m_isToMotorway;
    char m_isUnguided;
    char m_isToUnclassed;
    char m_isRoadChange;
    char m_isNamed;
    int m_nameState;
    int m_streetState;
    short m_position;
    short m_kindStep;
    short m_sideKindStep;
    short m_count;
    short m_distance;
    short m_offset;
    short m_exitDistance;
    int m_turnSide;
    unsigned short m_kind;
    unsigned short m_form;
};

class CTurnStreets {
public:
    CTurnStreets &operator=(const CTurnStreets &other);

    int m_0[77];
};

struct SManeuver {
    int m_0[72];
    CTurnStreets m_streets;
    char m_596[36];
    int m_guidance;
    int m_636;
    int m_length;
    int m_644[222];
    int m_announcement;
    CRGSegInfo m_street;
    char m_1792;
    char m_isRenamed;
    CTwid m_streetEnd;
    int m_1804[3];
    CRGSegInfo m_nextStreet;
    int m_2072[294];
    int m_first;
    int m_start;
    int m_3256[2];
    SRoadPart m_from;
    int m_fromEnd;
    int m_toStart;
    int m_last;
    SRoadPart m_to;
    int m_joinedTwid;
    int m_joinedIndex;
    int m_exitDistance;
};

struct SStreetRecord {
    int m_0;
    int m_4;
    char m_8[236];
};

struct SExitSearch;
struct SRouteState;

class CCrossingReader {
public:
    int read(CRGRouteList *list, const int *index, SRoadArm *arms, SRouteState *state, int position, short passed,
             int isLast, int isEntry, int mode, int flags) const __asm__("FUN_082caf38");

    int m_0[192];
};

void setGuidance(int *guidance, char kind) __asm__("FUN_0828c862");
void clearGuidance(int *guidance, char kind) __asm__("FUN_0828cb60");
int isLastAt(CRGRouteList *list, int index) __asm__("FUN_082986dc");
int lengthAt(CRGRouteList *list, int index) __asm__("FUN_0829899c");
int isJunction(CRGRouteList *list, int index) __asm__("FUN_0829857c");
int isPassable(CRGRouteList *list, int index) __asm__("FUN_082985bc");
int isJoined(CRGRouteList *list, int twid, int direction) __asm__("FUN_08297510");
int readRecord(int street, SSegmentRecord *record) __asm__("FUN_08296278");
int compareTextIgnoreCase(const char *a, const char *b) __asm__("FUN_0804bcd4");
int absolute(int value) __asm__("FUN_0804cdac");
int roadClass(SRouteAttributes road) __asm__("FUN_08296f6c");
int isHighwayType(SRouteAttributes road) __asm__("FUN_08297274");
int leadsToTurnOff(const void *caller, CRGRouteList *list, int index) __asm__("FUN_082971d8");
int findNamedStreet(const void *caller, CRGRouteList *list, SSegmentRecord *record, CTwid *end, int index, int unused,
                    short isJoinedOnly, CTwid *start) __asm__("FUN_08296ad4");
void setLaneState(SManeuver *maneuver, int state) __asm__("FUN_0828be68");
void assertFailed(int isFatal, const char *file, int line) __asm__("FUN_08e8ba78");

extern const char s_guide[] __asm__("s_0945c0e0");
extern const char s_count[] __asm__("s_0945c104");
extern const char s_problem[] __asm__("s_0945c120");
extern const char s_file[] __asm__("s_0945c144");

static inline int areBoth(int first, int second)
{
    return first & second;
}

static inline int hasFlag(int flags, int flag)
{
    return flags & flag;
}

static inline unsigned int kindOf(int attributes)
{
    return attributes & 7;
}

static inline unsigned int formOf(int attributes)
{
    return ((unsigned int)attributes >> 5) & 7;
}

static inline unsigned int levelOf(int attributes)
{
    return ((unsigned int)attributes >> 10) & 7;
}

struct SRoadChange {
    CRGRouteList *m_list;
    int m_index;
    int m_8[2];
    SNavPoint m_start;
    SRoadPart m_from;
    int m_nextIndex;
    int m_88[3];
    SNavPoint m_middle;
    SRoadPart m_to;
    int m_168[5];
    union {
        int m_signs;
        struct {
            bool m_hasLanes;
            char m_189;
            char m_190;
            char m_hasSignText;
        };
    };
    union {
        int m_numbers;
        struct {
            char m_number;
            char m_193[3];
        };
        unsigned short m_shortNumber;
    };
    char m_hasGuideSign;
    char m_isMotorwayForced;
    char m_isTurnDisabled;
    char m_isReread;
    union {
        int m_sides;
        signed char m_side[4];
    };
    int m_204;
    short m_angle;
    char m_isLeft;
    char m_211[365];
    SRoadArm m_arms[20];
    CCrossingReader m_reader;
    char m_caller;
    signed char m_pendingTurns;

    short angle() const { return m_angle; }
    int isBetween(short from, short angle, short to) const __asm__("FUN_0828cb78");
    int compareNames(const STurnShape *crossing, int from, int to, int first, int count) const __asm__("FUN_08290fac");
    int compareStreets(const STurnShape *crossing, const SRoadPart *from, const SRoadPart *to, int count) const
        __asm__("FUN_08290980");
    void setHints(const SExitSearch *search, SManeuver *maneuver) const __asm__("FUN_08291c50");
    int readCrossing(SRouteState *state, SExitSearch *search, STurnShape *crossing, SManeuver *maneuver) const
        __asm__("FUN_08291f00");
};

int SRoadChange::readCrossing(SRouteState *state, SExitSearch *search, STurnShape *crossing, SManeuver *maneuver) const
{
    int count;
    short i;
    short distance;
    int offset;
    short turn;
    short kind;
    short step;
    short nearest;
    int isNearestLeft;
    short joined;
    int isNearestExit;
    int isLargerKind;
    int isLargerClass;
    signed char oppositeRoads;
    int isLeft;
    int isMinor;
    short opening;
    memset(crossing, 0, sizeof(*crossing));
    crossing->m_position = maneuver->m_first - maneuver->m_start;
    crossing->m_isLast = isLastAt(m_list, maneuver->m_first);
    clearGuidance(&maneuver->m_guidance, 16);
    maneuver->m_joinedTwid = 0;
    maneuver->m_joinedIndex = -1;
    count = m_reader.read(m_list, &m_index, (SRoadArm *)m_arms, state, maneuver->m_first, crossing->m_position, 1, 0, 1, 1);
    if (count == -22 || m_pendingTurns) {
        maneuver->m_joinedTwid = m_to.m_twid;
        maneuver->m_joinedIndex = m_nextIndex;
        rgTrace(&traceInfo, s_guide, maneuver->m_first);
        count = m_reader.read(m_list, &m_index, (SRoadArm *)m_arms, state, maneuver->m_first, crossing->m_position, 1, 0, 1, 2);
        setGuidance(&maneuver->m_guidance, 16);
    }
    if (m_isReread && m_193[2])
        count = m_reader.read(m_list, &m_index, (SRoadArm *)m_arms, state, maneuver->m_first, crossing->m_position, 1, 0, 2, 0);
    if (count < 0) {
        if (count != -16)
            rgTrace(&traceSpeech, s_count, count);
        return count;
    }
    crossing->m_count = count;
    if (maneuver->m_first != m_index) {
        rgTrace(&traceSpeech, s_problem, maneuver->m_first, m_list->elementId(maneuver->m_first), m_index,
                m_list->elementId(m_index));
        return -19;
    }
    maneuver->m_last = m_nextIndex;
    memcpy(&maneuver->m_from, &m_from, sizeof(maneuver->m_from));
    memcpy(&maneuver->m_to, &m_to, sizeof(maneuver->m_to));
    maneuver->m_toStart = maneuver->m_fromEnd = lengthAt(m_list, maneuver->m_first);
    maneuver->m_exitDistance = lengthAt(m_list, maneuver->m_last - 1);
    clearGuidance(&maneuver->m_guidance, 4);
    maneuver->m_streets = *(const CTurnStreets *)&m_angle;
    setHints(search, maneuver);
    crossing->m_isLinked = 0;
    crossing->m_isLink = m_from.isLink() || m_to.isLink();
    crossing->m_nameState = compareNames(crossing, maneuver->m_from.m_twid, maneuver->m_to.m_twid, m_arms[0].m_part.m_twid, count);
    crossing->m_isNamed = crossing->m_nameState == 3 || crossing->m_nameState == 4;
    crossing->m_streetState = compareStreets(crossing, &maneuver->m_from, &maneuver->m_to, count);
    {
        short *place = &crossing->m_offset;
        offset = m_angle;
        *place = m_angle;
    }
    crossing->m_distance = distance = absolute(offset);
    turn = *(const short *)((const char *)this + 94);
    crossing->m_isNarrow = distance <= 35;
    if (distance > 35)
        crossing->m_isNarrow = 0;
    crossing->m_isTurn = 1;
    if (distance <= 178) {
        int limit = 155;
        if (m_from.level() > 3 && m_to.level() > 3)
            limit = 165;
        crossing->m_isTurn = hasFlag(m_from.m_28, 0x100) ? offset < -limit : offset > limit;
    }
    crossing->m_isStraightOn = areBoth(crossing->m_isNarrow != 0, turn <= 35);
    crossing->m_isAhead = distance <= 16;
    crossing->m_isAllAhead = areBoth(crossing->m_isAhead != 0, turn <= 16);
    crossing->m_isShallow = distance <= 45;
    crossing->m_isFlat = distance <= 55;
    crossing->m_isSharp = distance > 74;
    crossing->m_side = m_isLeft;
    if (crossing->m_side)
        crossing->m_turnSide = 1;
    else
        crossing->m_turnSide = 2;
    {
        int at = 0;
        crossing->m_isSmaller = kindOf((&m_from)[at].m_attributes) < m_to.kind();
    }
    isLargerKind = 1;
    crossing->m_isSameKind = m_from.kind() == m_to.kind();
    crossing->m_isAllSameKind = crossing->m_isSameKind;
    crossing->m_isLowerClass = m_from.level() < m_to.level();
    isLargerClass = 1;
    crossing->m_isSameClass = m_from.level() == m_to.level();
    kind = m_from.kind();
    if ((int)m_to.kind() > kind)
        kind = m_to.kind();
    crossing->m_isMotorwaySize = kind <= 1;
    crossing->m_isMotorwayTurn = crossing->m_isMotorwaySize;
    crossing->m_isLargeRoad = kind <= 2;
    crossing->m_isMainRoad = kind <= 3;
    crossing->m_isSizeDrop = 0;
    if (m_from.kind() > 3 && m_to.kind() <= 2)
        crossing->m_isSizeDrop = 1;
    oppositeRoads = 0;
    if (m_isTurnDisabled)
        crossing->m_isTurn = 0;
    if (m_to.m_twid == m_from.m_twid)
        crossing->m_isTurn = 1;
    crossing->m_isFromUnclassed = m_from.isUnclassed();
    crossing->m_isToUnclassed = m_to.isUnclassed();
    crossing->m_isFromMotorway = m_from.isMotorway();
    crossing->m_isToMotorway = m_to.isMotorway() || m_isMotorwayForced;
    crossing->m_isFromUrban = m_from.isUrban();
    crossing->m_isToUrban = m_to.isUrban();
    crossing->m_isFromInTown = m_list->isInsideTown(maneuver->m_first);
    crossing->m_isToInTown = m_list->isInsideTown(maneuver->m_last);
    crossing->m_isFree = crossing->m_isFromUnclassed || (crossing->m_isFromMotorway && crossing->m_isToUnclassed);
    if (!crossing->m_isFree && crossing->m_isFromMotorway && crossing->m_isToMotorway)
        crossing->m_isFree = 1;
    crossing->m_isOnMotorway = crossing->m_isFromMotorway && crossing->m_isToMotorway;
    crossing->m_isTurningOff = leadsToTurnOff(&m_caller, m_list, m_nextIndex);
    crossing->m_isMotorwayExit = crossing->m_isFromMotorway && !crossing->m_isToMotorway;
    crossing->m_isMotorwayEntry = !crossing->m_isFromMotorway && crossing->m_isToMotorway;
    crossing->m_isTurningExit = crossing->m_isMotorwayExit && !crossing->m_isAllAhead;
    crossing->m_isTwoWay = m_from.directions() == 2 && m_to.directions() == 2;
    crossing->m_hasText = (m_signs & 0xffff00) != 0;
    crossing->m_isGuided = crossing->m_hasText || m_hasSignText || (m_numbers & 0xffff);
    crossing->m_number = m_number;
    crossing->m_hasNumber = (m_numbers & 0xffff0000) != 0;
    crossing->m_hasSigns = (*(int *)&crossing->m_hasSigns & 0xff00ff00) || m_hasGuideSign;
    crossing->m_exitDistance = -1;
    for (i = 0; i < count; i++) {
        short angle = absolute(m_arms[i].m_angle);
        if ((((unsigned int)m_arms[i].m_state >> 5) & 1) && (angle < crossing->m_exitDistance || crossing->m_exitDistance < 0))
            crossing->m_exitDistance = angle;
    }
    if ((m_from.kind() <= 3 || m_to.isMotorway()) && !maneuver->m_announcement) {
        SStreetRecord record;
        CTwid start;
        CTwid end;
        int index;
        for (index = m_index; index >= maneuver->m_start && !m_list->isEnd(index); index--) {
            if (m_list->checkFirst(index))
                break;
            if ((!isPassable(m_list, index) && !isJunction(m_list, index)) || index == maneuver->m_start) {
                CTwid spot;
                spot.m_id = m_list->streetId(index);
                spot.m_direction = index;
                maneuver->m_nextStreet.setTwid(spot);
                break;
            }
        }
        if (findNamedStreet(&m_caller, m_list, (SSegmentRecord *)&record, &end, m_nextIndex, crossing->m_isTurningOff, crossing->m_isGuided,
                            &start) >= 0) {
            if (end.m_id && m_list->streetId(end.m_direction) != end.m_id)
                assertFailed(0, s_file, 913);
            maneuver->m_streetEnd = start;
            if (hasFlag(record.m_4, 0x80000)) {
                if (isJunction(m_list, m_nextIndex) && !crossing->m_isTurningOff) {
                    SStreetRecord next;
                    readRecord(m_list->streetId(m_nextIndex), (SSegmentRecord *)&next);
                    if (compareTextIgnoreCase((char *)&next + 7, (char *)&record + 7))
                        maneuver->m_isRenamed = 1;
                }
                maneuver->m_announcement = 20;
                if (start.m_id) {
                    CRGSegInfo street(end);
                    maneuver->m_street = street;
                } else {
                    CRGSegInfo street(end, *(const SSegmentRecord *)&record);
                    maneuver->m_street = street;
                }
                setLaneState(maneuver, -1);
            }
        }
    }
    crossing->m_hasUnclassed = 0;
    crossing->m_hasLanes = m_hasLanes != 0;
    crossing->m_isUnguided = !crossing->m_hasSigns;
    crossing->m_fromClass = 0;
    crossing->m_toClass = 0;
    crossing->m_isRampChange = 0;
    crossing->m_ramps = 0;
    crossing->m_sideClass = 0;
    if (!crossing->m_hasSigns || m_isMotorwayForced) {
        if (m_list->isFast(m_index)) {
            crossing->m_fromClass = roadClass(m_from.road());
            if (crossing->m_fromClass == 2
                && ((maneuver->m_start <= 1 && maneuver->m_length <= 1499) || crossing->m_position <= 3))
                crossing->m_fromClass = 0;
        }
        if (m_list->isFast(m_nextIndex))
            crossing->m_toClass = roadClass(*(const SRouteAttributes *)&m_to.m_attributes);
        if ((*(int *)&crossing->m_isFromUnclassed & 0xffff00) == 0x10100)
            crossing->m_isRampChange = crossing->m_isFromUrban && crossing->m_isToUrban;
    }
    const SRoadPart *to = &m_to;
    if (hasFlag(to->m_restrictions, 2))
        setGuidance(&maneuver->m_guidance, 1);
    crossing->m_roads = 0;
    crossing->m_turnRoads = 0;
    crossing->m_hasNormalRoad = 0;
    crossing->m_isNormal = !crossing->m_isFromMotorway && !crossing->m_isToMotorway;
    crossing->m_sideRoads = 0;
    crossing->m_sideExits = 0;
    crossing->m_sideMotorways = 0;
    crossing->m_sideRamps = 0;
    crossing->m_sideMainRoads = 0;
    crossing->m_branches = 0;
    crossing->m_near = 0;
    crossing->m_nearMain = 0;
    crossing->m_nearest = 0;
    crossing->m_nearestMain = 0;
    crossing->m_nearTurns = 0;
    crossing->m_nearestTurns = 0;
    crossing->m_nearMainTurns = 0;
    crossing->m_nearestMainTurns = 0;
    crossing->m_plainBranches = 0;
    crossing->m_mainBranches = 0;
    crossing->m_branchExits = 0;
    crossing->m_mainBranchExits = 0;
    crossing->m_sameSide = 0;
    crossing->m_largeSides = 0;
    crossing->m_innerRoads = 0;
    crossing->m_innerExits = 0;
    crossing->m_innerWideExits = 0;
    bool none = false;
    crossing->m_hasInnerRoad = 0;
    crossing->m_hasInnerMainRoad = 0;
    isNearestLeft = 0;
    crossing->m_isLargest = 1;
    crossing->m_isSharpest = 1;
    crossing->m_isAlone = 1;
    crossing->m_isLargeSides = 1;
    joined = 0;
    crossing->m_joinedSide = 0;
    crossing->m_isKindFollowed = crossing->m_isSameKind;
    crossing->m_isClassFollowed = crossing->m_isSameClass;
    crossing->m_smallestClass = 8;
    short widest = 180;
    nearest = widest;
    isNearestExit = none;
    crossing->m_isSingle = count == 0;
    crossing->m_kindStep = crossing->m_sideKindStep = 1000;
    crossing->m_kind = 8;
    crossing->m_form = 8;
    isMinor = 0;
    if (m_from.isSpecial() || to->isSpecial() || m_from.kind() > 4 || to->kind() > 4)
        isMinor = 1;
    for (i = 0; i < count; i++) {
        const SRoadArm *arm = &m_arms[i];
        const SRoadPart *road = &arm->m_part;
        if (hasFlag(arm->m_part.m_attributes, 0x40000))
            crossing->m_isLinked = 1;
        if (crossing->m_isAllSameKind && m_from.kind() != kindOf(arm->m_part.m_attributes))
            crossing->m_isAllSameKind = 0;
        if (crossing->m_isTwoWay)
            crossing->m_isTwoWay = road->directions() == 2;
        if (isJoined(m_list, arm->m_part.m_twid, 0))
            joined++;
        else if (isJoined(m_list, arm->m_part.m_twid, 1))
            joined++;
        if (crossing->m_isSizeDrop && m_to.kind() == kindOf(arm->m_part.m_attributes)) {
            short angle = arm->m_angle;
            if (isBetween(120, angle, 240) && !isBetween(offset - 140, angle, offset + 140))
                oppositeRoads++;
        }
        short angle = absolute(arm->m_angle);
        if (!hasFlag(arm->m_state, 32)) {
            if (angle < distance) {
                crossing->m_hasInnerRoad = 1;
                if (kindOf(arm->m_part.m_attributes) <= m_from.kind() || kindOf(arm->m_part.m_attributes) <= m_to.kind())
                    crossing->m_hasInnerMainRoad = 1;
            }
            continue;
        }
        int isTurnRoad = (arm->m_state & 14) == 4;
        crossing->m_roads++;
        if (isTurnRoad)
            crossing->m_turnRoads++;
        if (!hasFlag(arm->m_part.m_attributes, 0x1c00))
            crossing->m_hasUnclassed = 1;
        if ((arm->m_part.m_attributes & 0x1c00) != 0x1400)
            crossing->m_hasNormalRoad = 1;
        if (hasFlag(arm->m_part.m_restrictions, 0x4000))
            crossing->m_ramps++;
        if (crossing->m_isUnguided) {
            if (angle > 34 || (hasFlag(arm->m_state, 16) && crossing->m_isLast)
                || (!hasFlag(arm->m_state, 16) && !crossing->m_isLast) || !isHighwayType(road->road()))
                crossing->m_isUnguided = 0;
        }
        if (kindOf(arm->m_part.m_attributes) <= m_from.kind() || kindOf(arm->m_part.m_attributes) <= m_to.kind())
            crossing->m_isLargest = 0;
        step = kindOf(arm->m_part.m_attributes) - m_from.kind();
        if (crossing->m_kindStep > step)
            crossing->m_kindStep = step;
        short toStep = kindOf(arm->m_part.m_attributes) - m_to.kind();
        if (crossing->m_kindStep > toStep)
            crossing->m_kindStep = toStep;
        if (kindOf(arm->m_part.m_attributes) < crossing->m_kind)
            crossing->m_kind = kindOf(arm->m_part.m_attributes);
        if (formOf(arm->m_part.m_attributes) < crossing->m_form)
            crossing->m_form = formOf(arm->m_part.m_attributes);
        if (!((arm->m_part.m_attributes & 0x1c00) == 0x1400 && !crossing->m_isFromMotorway && !crossing->m_isToMotorway
              && !((hasFlag(arm->m_state, 16) && crossing->m_isLast) || (!hasFlag(arm->m_state, 16) && !crossing->m_isLast)))
            && kindOf(arm->m_part.m_attributes) <= 2)
            crossing->m_isMotorwaySize = 0;
        int isSide = ((unsigned int)arm->m_state >> 6) & 1;
        isLeft = (unsigned int)(int)arm->m_angle >> 31;
        if (crossing->m_side == isLeft) {
            if (isSide) {
                crossing->m_innerRoads++;
                if ((isLeft && !hasFlag(arm->m_state, 16)) || (!isLeft && hasFlag(arm->m_state, 16))) {
                    crossing->m_innerExits++;
                    if (areBoth(!crossing->m_isSharp, angle > 10) || areBoth(crossing->m_isSharp != 0, angle > 16))
                        crossing->m_innerWideExits++;
                }
            }
        }
        if (isSide && (isMinor || (!(((unsigned int)arm->m_part.m_restrictions >> 17) & 1) && kindOf(arm->m_part.m_attributes) <= 4))) {
            if ((int)levelOf(arm->m_part.m_attributes) < crossing->m_smallestClass)
                crossing->m_smallestClass = levelOf(arm->m_part.m_attributes);
            crossing->m_sideRoads++;
            if (hasFlag(arm->m_state, 16))
                crossing->m_sideExits++;
            if (crossing->m_sideRoads == 1) {
                crossing->m_sideClass = roadClass(road->road());
            } else {
                crossing->m_sideClass = 0;
            }
            if (crossing->m_sideKindStep > step)
                crossing->m_sideKindStep = step;
            if (crossing->m_sideKindStep > toStep)
                crossing->m_sideKindStep = toStep;
            if ((arm->m_part.m_attributes & 0x1c00) == 0x1400)
                crossing->m_sideMotorways++;
            if (hasFlag(arm->m_part.m_restrictions, 0x2000))
                crossing->m_sideRamps++;
            if (kindOf(arm->m_part.m_attributes) > 3)
                crossing->m_sideMainRoads++;
            if (kindOf(arm->m_part.m_attributes) < m_to.kind())
                isLargerKind = 0;
            if (levelOf(arm->m_part.m_attributes) < m_to.level())
                isLargerClass = 0;
            if (angle - 60 < distance)
                crossing->m_isAlone = 0;
            if (angle < distance || (arm->m_turn < turn && !(m_numbers & 0xffff0000))) {
                crossing->m_isAlone = 0;
                crossing->m_isSharpest = 0;
                if ((int)kindOf(arm->m_part.m_attributes) < kind + 2)
                    crossing->m_isLargeSides = 0;
                if (absolute(nearest) > angle) {
                    isNearestExit = ((unsigned int)arm->m_state >> 4) & 1;
                    nearest = arm->m_angle;
                }
            }
            if (angle <= 35 || arm->m_turn <= 35) {
                crossing->m_near++;
                if (isTurnRoad)
                    crossing->m_nearTurns++;
                if (kindOf(arm->m_part.m_attributes) <= 3) {
                    crossing->m_nearMain++;
                    if (isTurnRoad)
                        crossing->m_nearMainTurns++;
                }
            }
            if (angle <= 16 || arm->m_turn <= 16) {
                crossing->m_nearest++;
                if (isTurnRoad)
                    crossing->m_nearestTurns++;
                if (kindOf(arm->m_part.m_attributes) <= 3) {
                    crossing->m_nearestMain++;
                    if (isTurnRoad)
                        crossing->m_nearestMainTurns++;
                }
            }
            if ((int)kindOf(arm->m_part.m_attributes) < kind + 2)
                crossing->m_largeSides++;
            if (angle < distance || (angle < (distance * 19 >> 4) + 25 && crossing->m_side != isLeft)) {
                crossing->m_branches++;
                if (hasFlag(arm->m_state, 16))
                    crossing->m_branchExits++;
                if (!hasFlag(arm->m_part.m_restrictions, 2))
                    crossing->m_plainBranches++;
                if (kindOf(arm->m_part.m_attributes) <= 2) {
                    crossing->m_mainBranches++;
                    if (hasFlag(arm->m_state, 16))
                        crossing->m_mainBranchExits++;
                }
                if (kindOf(arm->m_part.m_attributes) <= m_to.kind())
                    crossing->m_isKindFollowed = 0;
                if (levelOf(arm->m_part.m_attributes) <= m_to.level())
                    crossing->m_isClassFollowed = 0;
            } else if (areBoth(crossing->m_isNarrow != 0, angle <= 34) && crossing->m_side == isLeft) {
                crossing->m_branches++;
                if (hasFlag(arm->m_state, 16))
                    crossing->m_branchExits++;
                crossing->m_sameSide++;
                if (kindOf(arm->m_part.m_attributes) <= 2) {
                    crossing->m_mainBranches++;
                    if (hasFlag(arm->m_state, 16))
                        crossing->m_mainBranchExits++;
                }
                if (kindOf(arm->m_part.m_attributes) <= m_to.kind())
                    crossing->m_isKindFollowed = 0;
                if (kindOf(arm->m_part.m_attributes) <= m_to.kind())
                    crossing->m_isClassFollowed = 0;
            }
        }
    }
    if (crossing->m_kindStep > 100)
        crossing->m_kindStep = 0;
    if (crossing->m_sideKindStep > 100)
        crossing->m_sideKindStep = 0;
    crossing->m_isRoadChange = crossing->m_fromClass && crossing->m_toClass && crossing->m_isMotorwaySize && crossing->m_sideRoads == 1;
    if (isLargerKind)
        crossing->m_isSmaller = 0;
    if (isLargerClass)
        crossing->m_isLowerClass = 0;
    if (crossing->m_isSizeDrop) {
        if (oppositeRoads == 0)
            crossing->m_isSizeDrop = 0;
    }
    if (widest != nearest) {
        if (nearest < 0)
            isNearestLeft = 1;
        if (isNearestLeft == crossing->m_side) {
            if (areBoth(!!isNearestLeft, !isNearestExit) || areBoth(!isNearestLeft, !!isNearestExit)) {
                if (crossing->m_innerRoads > 0)
                    crossing->m_innerRoads--;
                if (crossing->m_innerExits > 0)
                    crossing->m_innerExits--;
            } else if (!(signed char)(isNearestExit | crossing->m_side) || areBoth(!!isNearestLeft, !!isNearestExit)) {
                if (crossing->m_innerRoads > 0)
                    crossing->m_innerRoads--;
            }
        }
    }
    crossing->m_isOnOuterSide = (crossing->m_side && !m_side[1]) || (!crossing->m_side && !m_side[0]);
    if (joined == 1) {
        if (crossing->m_turnSide == 1) {
            if ((m_sides & 0xff00ff00) == 0x2000200)
                crossing->m_joinedSide = (signed char)joined;
            if ((m_sides & 0xff00ff00) == 0x1000100)
                crossing->m_joinedSide = crossing->m_turnSide;
        } else {
            if ((m_sides & 0xff00ff) == 0x20002)
                crossing->m_joinedSide = joined;
            if ((m_sides & 0xff00ff) == 0x10001)
                crossing->m_joinedSide = joined;
        }
    }
    crossing->m_isParallel = 0;
    if ((m_sides & 0xffff) == 0x101 && crossing->m_isSharpest) {
        if (m_arms[0].m_angle < m_arms[1].m_angle)
            opening = absolute(m_arms[1].m_angle - m_arms[0].m_angle - 180);
        else
            opening = absolute(m_arms[0].m_angle - m_arms[1].m_angle - 180);
        if (opening <= 22 && m_arms[0].m_part.kind() == m_arms[1].m_part.kind()
            && m_arms[0].m_part.level() == m_arms[1].m_part.level()) {
            opening += 10;
            if (absolute(m_arms[0].m_angle) > opening && absolute(m_arms[1].m_angle) > opening) {
                short low = offset - opening;
                offset += opening;
                if (!isBetween(low, m_arms[0].m_first, offset) && !isBetween(low, m_arms[1].m_first, offset))
                    crossing->m_isParallel = 1;
            }
            if (crossing->m_isSameKind && crossing->m_isSameClass && !crossing->m_isParallel
                && (m_arms[0].m_part.kind() != m_from.kind()
                    || m_arms[0].m_part.level() != m_from.level()))
                crossing->m_isParallel = 1;
        }
    }
    if (crossing->m_isMotorwayExit)
        crossing->m_isNamed = 0;
    crossing->m_isOpposite = 0;
    if (!crossing->m_hasSigns && !crossing->m_isFromMotorway && m_side[1] + m_side[0] == 1 && m_side[3] + m_side[2] == 1) {
        if (m_arms[0].m_angle < m_angle)
            opening = absolute(m_angle - m_arms[0].m_angle - 180);
        else
            opening = absolute(m_arms[0].m_angle - m_angle - 180);
        int matches = 0;
        if (opening <= 22 && levelOf(m_arms[0].m_part.m_attributes) == m_to.level()) {
            opening = absolute(m_arms[0].m_angle);
            if (isBetween(45, distance, 315) && isBetween(45, opening, 315))
                matches = 1;
            if (isBetween(22, distance, 338))
                if (isBetween(22, opening, 338))
                    matches++;
        }
        if (matches == 1) {
            if (m_arms[0].m_part.kind() != m_to.kind() && m_arms[0].m_part.kind() > m_to.kind() && m_arms[0].m_part.kind() > 3)
                matches = 0;
        }
        if (matches)
            crossing->m_isOpposite = 1;
    }
    if (crossing->m_hasLanes && !crossing->m_isGuided)
        setGuidance(&maneuver->m_guidance, 2);
    if (crossing->m_hasSigns)
        setGuidance(&maneuver->m_guidance, 32);
    return 0;
}
