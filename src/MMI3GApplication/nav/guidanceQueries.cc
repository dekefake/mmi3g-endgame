/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */

struct SHeading;

void copyPosition(int *to, const int *from) __asm__("FUN_082c2ecc");
int getAngleTo(const int *from, const SHeading *way) __asm__("FUN_082c2edc");

struct SManeuverState {
    int m_0[816];
    int m_position;
    int m_3268[16];
    int m_way;
};

int maneuverHeading(const SManeuverState *state) __asm__("FUN_0828b6b0");

int maneuverHeading(const SManeuverState *state)
{
    int position;
    copyPosition(&position, &state->m_position);
    return getAngleTo(&position, (const SHeading *)&state->m_way);
}

struct STurnShape {
    short m_0;
    char m_isLeft;
    char m_3[13];
    char m_isRoundabout;
    char m_17[103];
    int m_exit;
};

struct SManeuverRecord {
    int m_0[159];
    int m_kind;
    int m_640[216];
    int m_type;
    int m_1508;
    int m_exit;
    int m_isLeft;
    int m_1520[3];
    int m_text;
};

class CManeuverChoice {
public:
    int setFollow(const STurnShape *turn, SManeuverRecord *maneuver) const __asm__("FUN_0828cfac");
};

int CManeuverChoice::setFollow(const STurnShape *turn, SManeuverRecord *maneuver) const
{
    maneuver->m_exit = turn->m_exit;
    maneuver->m_isLeft = 0;
    if (turn->m_isRoundabout && turn->m_isLeft)
        maneuver->m_isLeft = 1;
    maneuver->m_type = 6;
    maneuver->m_kind = 4;
    int text = maneuver->m_text;
    if (text == 20)
        maneuver->m_text = 0;
    return text;
}

struct SGuidanceOptions;
SGuidanceOptions *currentOptions() __asm__("FUN_0829ab84");
int isScenicRoute(SGuidanceOptions *options) __asm__("FUN_0829ad00");

int readAngle(void *owner, const char **text, int *size) __asm__("FUN_0828edf0");

int readAngle(void *owner, const char **text, int *size)
{
    if (isScenicRoute(currentOptions()) == 0)
        return 0;
    int left = *size;
    if (left <= 0)
        return -1;
    unsigned char value = *(*text)++;
    *size = left - 1;
    return value;
}

struct SWayTree;
int readTree(int way, int isForward, SHeading *heading, SWayTree *tree, int (*filter)()) __asm__("FUN_0829bb60");
int readPolarTree(int way, SHeading *heading, SWayTree *tree, int (*filter)()) __asm__("FUN_08294414");

int readPolarTree(int way, SHeading *heading, SWayTree *tree, int (*filter)())
{
    return readTree(way & ~0x8001, way & 1, heading, tree, filter);
}

struct SSegmentQuery {
    int m_id;
};

struct SSegmentInfo {
    char m_data[244];
};

extern "C" void *memcpy(void *to, const void *from, unsigned size);
int readWayNames(const SSegmentQuery *query, SSegmentInfo *info, void *other) __asm__("FUN_08edcdc4");

struct SSegmentCache {
    int m_id;
    int m_result;
};

extern SSegmentCache segmentCache __asm__("d_09c9b768");
extern SSegmentInfo cachedInfo __asm__("d_09c9b770");

int readSegment(const SSegmentQuery *query, SSegmentInfo *info) __asm__("FUN_0829620c");

int readSegment(const SSegmentQuery *query, SSegmentInfo *info)
{
    if (query->m_id == segmentCache.m_id) {
        memcpy(info, &cachedInfo, 244);
        return segmentCache.m_result;
    }
    int result = readWayNames(query, info, 0);
    if (result >= 0) {
        segmentCache.m_result = result;
        segmentCache.m_id = query->m_id;
        memcpy(&cachedInfo, info, 244);
    }
    return result;
}

struct SRouteEntry {
    int m_way;
    int m_4;
    unsigned m_flags;
};

class CRGRouteList {
public:
    int checkIndex(int index) __asm__("FUN_08298124");
    SRouteEntry *entry(int index) __asm__("FUN_082972f0");
    int roundaboutPart(int index) __asm__("FUN_08298714");
    int directedWayAt(int index) __asm__("FUN_08298b58");
    int wayAt(int index) __asm__("FUN_08298b18");
};

int CRGRouteList::roundaboutPart(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return (entry(index)->m_flags >> 8) & 3;
}

int CRGRouteList::directedWayAt(int index)
{
    if (checkIndex(index) < 0)
        return 0;
    return entry(index)->m_way;
}

CRGRouteList *routeList() __asm__("FUN_0829908c");

class CRGSegInfo {
public:
    void clear() __asm__("FUN_08edb8fc");

    int m_street;
};

int readRecord(int street, CRGSegInfo *record) __asm__("FUN_08296278");
int readStreet(int first, int last, CRGSegInfo *record) __asm__("FUN_082a4c4c");

int readStreet(int first, int last, CRGSegInfo *record)
{
    int street = 0;
    if (record == 0)
        return 0;
    if (readRecord(routeList()->wayAt(last), record) >= 0)
        street = record->m_street;
    if (readRecord(routeList()->wayAt(first), record) < 0) {
        record->clear();
        return 0;
    }
    return record->m_street != 0 && record->m_street == street;
}

struct SWayPoint {
    int m_0[5];
    short m_state;
};

int nextJobTime(int time) __asm__("FUN_082b0990");
int getWayPoint(int route, int number, SWayPoint *point) __asm__("FUN_08ed0208");
int changeWayPoint(int route, int number, const SWayPoint *point) __asm__("FUN_08ed068c");
void noteTimes(int first, int second) __asm__("FUN_082b0860");
extern int activeRoute __asm__("d_09cb7c9c");

void setWayPointState(int index, int state) __asm__("FUN_082b0bc4");

void setWayPointState(int index, int state)
{
    SWayPoint point;
    int number = nextJobTime(index);
    getWayPoint(activeRoute, number, &point);
    point.m_state = (point.m_state & ~7) | state;
    changeWayPoint(activeRoute, number, &point);
    noteTimes(point.m_0[0], 0);
}
