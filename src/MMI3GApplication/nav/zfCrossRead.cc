/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: abs=0x0804cdac memset=0x0804b7cc memcpy=0x08049910 __movstrSI12_i4=0x0804d180 __sdivsi3_i4=0x08048e3c _ZN6SPointC1ERK9SWayPoint=0x082c30bc _ZN11SRoundaboutC1EP11SRouteCrossPK9SReadTreei=0x082ee14c _ZN11SRoundaboutD1Ev=0x082c9280 _ZN9SCrossArmC1Ev=0x0828b128 */
#include "zfCounterWays.h"

extern "C" int abs(int value);
extern "C" void *memset(void *to, int value, unsigned int size);

struct SReadTree {
    SWayPoint m_point;
    SCrossWay m_way;
    short m_count;
    char m_46[2];
    SCrossWay m_ways[12];
};

struct SCrossReader {
    short m_count;
    SReadTree m_tree;
    int m_isMinorSkipped;
    int m_isPrivateUsed;
    int m_isRampUsed;
    int m_isMinorUsed;
    int m_isStraightUsed;
};

struct SCrossInfo {
    char m_isDouble;
    char m_isTriple;
    char m_2[14];
    short m_turn;
    char m_isLeft;
    signed char m_share;
    int m_isMarked;
    int m_wayId;
    int m_other;

    int turn() const { return m_turn; }
};

struct SRouteCross {
    int m_index;
    short m_before;
    short m_heading;
    short m_startHeading;
    SWayPoint m_nextPoint;
    SCrossWay m_next;
    int m_wayIndex;
    short m_after;
    short m_to;
    short m_from;
    short m_angleSum;
    short m_firstTurn;
    SWayPoint m_point;
    SCrossWay m_way;
    short m_start;
    short m_total;
    short m_place;
    SWayPoint m_center;
    char m_isForked;
    char m_isRamp;
    char m_isLink;
    char m_isSingle;
    union {
        struct {
            char m_isDouble;
            char m_isTriple;
            char m_wasRamp;
            char m_wasLink;
            char m_isParallel;
            char m_isEntrance;
            char m_c2;
            char m_isMinor;
            char m_lefts;
            char m_rights;
            char m_markedLefts;
            char m_markedRights;
            int m_forkSide;
            short m_turn;
            char m_isLeft;
            signed char m_share;
            int m_d0;
            int m_wayId;
            int m_d8;
        };
        SCrossInfo m_info;
    };
    char m_arms[352];
};

struct SPoint {
    SPoint(const SWayPoint &point);
    int m_0[3];
};

struct SRoundabout {
    SRoundabout(SRouteCross *cross, const SReadTree *tree, int mode);
    ~SRoundabout();
    int m_0[408];
};

struct SCrossArm {
    SCrossArm();
    short m_turn;
    char m_isLeft;
    signed char m_share;
    int m_isMarked;
    int m_way;
    int m_other;
};

static inline int classOf(const SCrossWay *way)
{
    return way->m_flags & 7168;
}

static inline int attributeOf(const SCrossWay *way, int mask)
{
    return way->m_20 & mask;
}

static inline int isMain(const SCrossWay *way)
{
    int kind = classOf(way);
    return kind == 1024 || kind == 3072;
}

extern const char s_isAllowed[4][2] __asm__("d_094329f8");

static inline int usageOf(const SCrossWay *way)
{
    return (int)((way->m_flags >> 3) & 3) - way->m_isForward;
}

static inline int isBlocked(const SCrossWay *way)
{
    return (isMain(way) || !classOf(way)) && usageOf(way) == 1;
}

static inline int isAllowed(const SCrossWay *way)
{
    return s_isAllowed[(way->m_flags >> 3) & 3][way->m_isForward];
}

static inline int makeLink(int id, int isForward)
{
    return id | (isForward == 1);
}

static inline int linkOf(const SCrossWay *way)
{
    return way->m_id | (way->m_isForward == 1);
}

static inline int levelOf(const SCrossWay *way)
{
    return way->m_flags & 7;
}

static inline int isMinorWay(const SCrossWay *way)
{
    return (way->m_flags & 7) > 4;
}

static inline int isPrivate(const SCrossWay *way)
{
    return way->m_20 & 0x80000;
}

static inline int lanesOf(const SCrossWay *way)
{
    return ((unsigned int)way->m_flags >> 8) & 3;
}

extern int s_databaseTrace[] __asm__("d_09cb7b84");
extern int s_errorTrace[] __asm__("d_09cb7b74");
extern int s_positionTrace[] __asm__("d_09cb7b54");
extern const char zfvchZielvec[] __asm__("s_09468714");
extern const char zfvchNegative[] __asm__("s_0946872c");
extern const char zfvchWenden[] __asm__("s_09468740");
extern const char getVchBifurcation[] __asm__("s_09468778");
extern const char getVchOverrun[] __asm__("s_09468798");
extern const char getVchUnderrun[] __asm__("s_094687b4");
extern const char getVchErrin[] __asm__("s_094687d4");

int setReadModes(SCrossReader *self, int isStraight, int isRamp, int isMinor) __asm__("FUN_082c8cdc");
int isRouteMissing(void *route, int position) __asm__("FUN_08298c28");
void clearPoint(SWayPoint *point) __asm__("FUN_0827c2cc");
int isDestination(void *route, int position) __asm__("FUN_08298d18");
int readAhead(void *route, int position, int end) __asm__("FUN_08297534");
int readBack(void *route, int position) __asm__("FUN_08297590");
int readTree(void *route, int position, SReadTree *tree) __asm__("FUN_08298c00");
int wayAt(void *route, int position) __asm__("FUN_08298b18");
short headingAt(void *route, int position) __asm__("FUN_082989d4");
int lengthAt(void *route, int position) __asm__("FUN_0829899c");
int isPointEmpty(const SPoint *point) __asm__("FUN_082990e0");
void setRoundaboutPoint(SRoundabout *roundabout, SRouteCross *cross) __asm__("FUN_082ee798");
int angleBetween(int heading, int other) __asm__("FUN_08e80d30");
short turnBetween(short angle, short heading) __asm__("FUN_08e80cf8");
short rotateHeading(void *self, short heading, short from, short to) __asm__("FUN_082c8cb8");
void readCounterWays(SCrossReader *self, void *route, SRouteCross *cross, SCounterWay *ways, short from, short to, int mode) __asm__("FUN_082cadc4");
void clearArms(void *arms) __asm__("FUN_0828b182");
void addArm(void *arms, const SCrossArm *arm) __asm__("FUN_082c8de0");

int readCross(SCrossReader *self, void *route, SRouteCross *cross, SCounterWay *ways,
              int current, int start, short limit, int isStraight, int isRamp, int isMinor, int mode) __asm__("FUN_082caf38");

int readCross(SCrossReader *self, void *const route, SRouteCross *cross, SCounterWay *const ways,
              int current, int start, short limit, int isStraight, int isRamp, int isMinor, int mode)
{
    short heading;
    int position;
    int way;
    short count;
    short from;
    short to;
    const SCrossWay *next;
    short i;
    short j;
    short k;
    setReadModes(self, isStraight, isRamp, isMinor);
    if (isRouteMissing(route, start))
        return -16;
    memset(cross, 0, 572);
    clearPoint(&cross->m_center);
    if (isDestination(route, start)) {
        rgTrace(s_positionTrace, zfvchZielvec);
        return -11;
    }
    if (start < 0) {
        rgTrace(s_positionTrace, zfvchNegative);
        return -11;
    }
    position = start;
    count = 0;
    for (;;) {
        if (readAhead(route, current, position) < 0) {
            rgTrace(s_errorTrace, getVchOverrun, 1);
            return -20;
        }
        if (readBack(route, position) < 0) {
            rgTrace(s_errorTrace, getVchUnderrun, 1);
            return -21;
        }
        if (readTree(route, position, &self->m_tree)) {
            rgTrace(s_databaseTrace, getVchErrin, 1);
            return -16;
        }
        heading = -1;
        next = self->m_tree.m_ways;
        for (i = 0; i < self->m_tree.m_count; i++, next++) {
            if (next->m_id == wayAt(route, position + 1)) {
                heading = next->m_heading;
                break;
            }
        }
        if (self->m_isRampUsed && isSet(self->m_tree.m_way.m_20, 0x1000000)) {
            cross->m_isRamp = 1;
            cross->m_place += self->m_tree.m_way.m_length;
            SPoint point(cross->m_center);
            if (isPointEmpty(&point)) {
                SRoundabout roundabout(cross, &self->m_tree, 1);
                setRoundaboutPoint(&roundabout, cross);
            }
        } else if (self->m_isRampUsed && isSet(self->m_tree.m_way.m_20, 0x400000)) {
            cross->m_isLink = 1;
        } else {
            bool isParallel = isSet(self->m_tree.m_way.m_flags, 768) != 0 & mode != 2;
            if (!isParallel)
                break;
            switch (lanesOf(&self->m_tree.m_way)) {
            case 1:
                cross->m_isSingle = 1;
                break;
            case 2:
                cross->m_isDouble = 1;
                break;
            case 3:
                cross->m_isTriple = 1;
                break;
            }
        }
        if ((count >= limit || position <= 0) != 0)
            break;
        position--;
        count++;
    }
    cross->m_forkSide = 0;
    cross->m_isForked = 0;
    way = wayAt(route, position + 1);
    if (attributeOf(&self->m_tree.m_way, 4096) && isSet(way, 32766)) {
        next = self->m_tree.m_ways;
        for (i = 0; i < self->m_tree.m_count; i++, next++) {
            if (next->m_id == self->m_tree.m_way.m_id)
                continue;
            if (next->m_id == way) {
                if (isSet(next->m_20, 2048))
                    cross->m_isForked = 1;
                break;
            }
        }
        if ((cross->m_isForked && heading >= 0) != 0) {
            short turn = 180;
            next = self->m_tree.m_ways;
            for (i = 0; i < self->m_tree.m_count; i++, next++) {
                if (next->m_id == self->m_tree.m_way.m_id)
                    continue;
                if (next->m_id == way)
                    continue;
                if (!isSet(next->m_20, 2048))
                    continue;
                if (usageOf(next) == 1)
                    continue;
                if (abs(turn) > angleBetween(heading, next->m_heading))
                    turn = turnBetween(heading, next->m_heading);
            }
            if (abs(turn) <= 179) {
                if (turn < 0)
                    cross->m_forkSide = 1;
                else
                    cross->m_forkSide = 2;
            }
        }
        if (cross->m_isForked && !cross->m_forkSide)
            rgTrace(s_databaseTrace, getVchBifurcation);
    }
    cross->m_before = count;
    cross->m_nextPoint = self->m_tree.m_point;
    cross->m_next = self->m_tree.m_way;
    cross->m_heading = cross->m_startHeading = self->m_tree.m_way.m_heading;
    cross->m_index = position;
    position = start;
    position++;
    count = 0;
    for (;;) {
        if (readAhead(route, current, position) < 0) {
            rgTrace(s_errorTrace, getVchOverrun, 2);
            return -20;
        }
        if (isRouteMissing(route, position))
            return -16;
        if (readTree(route, position, &self->m_tree)) {
            rgTrace(s_databaseTrace, getVchErrin, 2);
            return -16;
        }
        if (self->m_isRampUsed && isSet(self->m_tree.m_way.m_20, 0x1000000)) {
            cross->m_isRamp = 1;
            cross->m_place += self->m_tree.m_way.m_length;
            SPoint point(cross->m_center);
            if (isPointEmpty(&point)) {
                SRoundabout roundabout(cross, &self->m_tree, 2);
                setRoundaboutPoint(&roundabout, cross);
            }
        } else if (self->m_isRampUsed && isSet(self->m_tree.m_way.m_20, 0x400000)) {
            cross->m_isLink = 1;
        } else {
            if (!isSet(self->m_tree.m_way.m_flags, 768) || mode == 2)
                break;
            switch (lanesOf(&self->m_tree.m_way)) {
            case 1:
                cross->m_isSingle = 1;
                break;
            case 2:
                cross->m_isDouble = 1;
                break;
            case 3:
                cross->m_isTriple = 1;
                break;
            }
            if (self->m_tree.m_way.m_id == cross->m_next.m_id && self->m_tree.m_way.m_isForward != cross->m_next.m_isForward) {
                rgTrace(s_infoTrace, zfvchWenden);
                break;
            }
        }
        if (isDestination(route, position))
            break;
        if (!count && classOf(&self->m_tree.m_way) == 5120)
            cross->m_isEntrance = 1;
        position++;
        count++;
    }
    cross->m_to = cross->m_from = self->m_tree.m_way.m_heading;
    cross->m_angleSum = 0;
    cross->m_after = count;
    cross->m_isParallel = cross->m_isSingle || (cross->m_isDouble || cross->m_isTriple);
    cross->m_wasLink = cross->m_isLink;
    cross->m_wasRamp = cross->m_isRamp;
    cross->m_point = self->m_tree.m_point;
    cross->m_way = self->m_tree.m_way;
    cross->m_wayIndex = position;
    int isForward = cross->m_way.m_isForward == 1;
    cross->m_wayId = cross->m_way.m_id | isForward;
    cross->m_start = 0;
    position = cross->m_index;
    heading = headingAt(route, position);
    cross->m_firstTurn = -1000;
    while (position < cross->m_wayIndex) {
        short last = heading;
        position++;
        heading = headingAt(route, position);
        cross->m_start = rotateHeading(self, cross->m_start, last, heading);
        cross->m_angleSum += abs(turnBetween(heading, last));
        if (cross->m_firstTurn == -1000)
            cross->m_firstTurn = turnBetween(heading, last);
    }
    cross->m_turn = cross->m_start;
    self->m_isMinorSkipped = 1;
    self->m_isPrivateUsed = 0;
    if (isMinorWay(&cross->m_next) || isMinorWay(&cross->m_way))
        self->m_isMinorSkipped = 0;
    if (isPrivate(&cross->m_next) || isPrivate(&cross->m_way) || classOf(&cross->m_next) == 5120
        || classOf(&cross->m_way) == 5120)
        self->m_isPrivateUsed = 1;
    from = 0;
    if (!cross->m_after && !cross->m_before && self->m_isStraightUsed)
        from = 1;
    if (from && abs(cross->m_turn) > 20)
        from = 0;
    if (from && levelOf(&cross->m_way) != levelOf(&cross->m_next))
        from = 0;
    if (from && cross->m_isForked)
        from = 0;
    if (mode == 2)
        from = 0;
    to = from;
    if (to) {
        if (isMain(&cross->m_way) || !classOf(&cross->m_way) || isMain(&cross->m_next) || !classOf(&cross->m_next))
            to = 0;
        if (classOf(&cross->m_way) == 5120 && isAllowed(&cross->m_way))
            to = 0;
        if (classOf(&cross->m_next) == 5120 && isAllowed(&cross->m_next))
            to = 0;
    }
    readCounterWays(self, route, cross, ways, from, to, mode);
    if (mode == 1) {
        int length = 0;
        if (cross->m_wayIndex - cross->m_index > 1) {
            length = lengthAt(route, cross->m_index) - lengthAt(route, cross->m_wayIndex - 1);
            if (length <= 0)
                length = 0;
        }
        if (cross->m_isParallel && !cross->m_isSingle && !(cross->m_isDouble || cross->m_isTriple) && !cross->m_isLink)
            return -22;
        if (cross->m_isParallel && self->m_count == 1 && cross->m_c2 && !cross->m_isDouble && !isSet(cross->m_next.m_flags, 8192)
            && !isSet(cross->m_way.m_flags, 8192) && !isSet(*(int *)&cross->m_isForked, 0xffff00)
            && cross->m_angleSum < cross->m_start * 3 && cross->m_info.turn() <= 54)
            return -22;
        if ((cross->m_next.m_flags & 768) == 768)
            return -22;
        if (cross->m_isDouble && cross->m_isForked)
            return -22;
        if (abs(cross->m_firstTurn) > 60 && cross->m_angleSum > 150 && cross->m_wayIndex - cross->m_index > 1
            && angleBetween(cross->m_to, cross->m_heading) <= 89
            && (angleBetween(cross->m_to, cross->m_heading) > 20 || length > 15)) {
            if (!abs(cross->m_start) || (cross->m_start > 0 && cross->m_firstTurn < 0)
                || (cross->m_start < 0 && cross->m_firstTurn > 0))
                return -22;
        }
    }
    if ((cross->m_isMinor && isMinor == 1) != 0) {
        for (k = 0; k < self->m_count; k++) {
            if ((ways[k].m_way.m_flags & 7) <= 2)
                break;
        }
        if (k >= self->m_count)
            self->m_isMinorUsed = 1;
        else if (cross->m_angleSum > 60 && (cross->m_next.m_flags & 24) && !(cross->m_way.m_flags & 24)
            && (cross->m_next.m_flags & 7168) == 4096 && (cross->m_way.m_flags & 7168) == 4096)
            self->m_isMinorUsed = 1;
        if (self->m_isMinorUsed)
            readCounterWays(self, route, cross, ways, from, to, mode);
    }
    cross->m_lefts = 0;
    cross->m_rights = 0;
    cross->m_markedLefts = 0;
    cross->m_markedRights = 0;
    for (k = 0; k < self->m_count; k++) {
        if (mode == 2 && !isSet(ways[k].m_flags, 64) && (ways[k].m_flags & 14))
            continue;
        if (isSet(ways[k].m_flags, 16)) {
            cross->m_lefts++;
            if (isSet(ways[k].m_flags, 64))
                cross->m_markedLefts++;
        } else {
            cross->m_rights++;
            if (isSet(ways[k].m_flags, 64))
                cross->m_markedRights++;
        }
    }
    clearArms(cross->m_arms);
    for (k = 0; k < self->m_count; k++) {
        SCrossArm arm;
        arm.m_turn = ways[k].m_turn;
        arm.m_isLeft = (ways[k].m_flags >> 4) & 1;
        arm.m_share = -1;
        arm.m_isMarked = (ways[k].m_flags & 96) != 96;
        int isForward = ways[k].m_way.m_isForward;
        arm.m_way = makeLink(ways[k].m_way.m_id, isForward);
        if (isBlocked(&ways[k].m_way))
            continue;
        const SCounterWay *way = &ways[k];
        int other = 0;
        for (j = 0; j < k; j++) {
            if (isBlocked(&ways[j].m_way))
                continue;
            const short *otherPlace = &ways[j].m_place;
            if (way->m_place == *otherPlace) {
                other = linkOf(&ways[j].m_way);
                break;
            }
        }
        if (other)
            arm.m_other = other;
        if (cross->m_total > 0) {
            unsigned int share = ways[k].m_place * 100 / cross->m_total;
            if (share <= 100)
                arm.m_share = share;
        }
        addArm(cross->m_arms, &arm);
    }
    SCrossInfo *info = &cross->m_info;
    info->m_isLeft = (unsigned short)info->m_turn >> 15;
    info->m_share = -1;
    int isWayForward = cross->m_way.m_isForward == 1;
    cross->m_info.m_wayId = cross->m_way.m_id | isWayForward;
    if (cross->m_total > 0) {
        unsigned int share = cross->m_place * 100 / cross->m_total;
        if (share <= 100)
            info->m_share = share;
    }
    return self->m_count;
}
