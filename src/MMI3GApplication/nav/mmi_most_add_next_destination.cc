/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: _ZN10CMostTrailC1Ev=0x093a10f4 _ZN10CMostTrailD1Ev=0x093a11a0 __movstrSI12_i4=0x0804d180 memcpy=0x08049910 memset=0x0804b7cc strncpy=0x0804b1ac */
#pragma interface
#include "mmiMostTrip.h"
#include "CMostTrail.h"

extern "C" {
void *memset(void *target, int value, unsigned size);
char *strncpy(char *target, const char *source, unsigned size);
}

struct STrackPosition {
    int m_x;
    int m_y;
    short m_8;
    short m_scale;
};

struct STrackPoint {
    int m_time;
    int m_x;
    int m_y;
    short m_12;
    short m_scale;
    short m_16;
    unsigned short m_speed;
    short m_heading;
};

struct SMostRoutePoint {
    int m_8;
    int m_time;
    int m_unused;
    int m_speed;
    int m_heading;
};

struct SMostStoredTarget {
    int m_kind;
    STmcPosition m_center;
    int m_count;
    int m_capacity;
    const unsigned *m_ways;
    STmcPosition m_position;
    int m_40[10];
};

enum { STORED_ROUTE = 128, WAY_POINT = 264, SEGMENT_ID = 281, NAV_ID = 121, ROUTE_TARGET = 14, POINT_FLAGS = 5120 };
enum { UNKNOWN_SPEED = 0xffff, DEFAULT_SPEED = 50, TEXT_FOUND = 2, EXACT = 10000 };
enum { AT_POSITION = 1, IN_TOWN = 2, IN_COUNTRY = 3 };

extern const char s_none[] __asm__("s_09a23284");
extern const char s_allStored[] __asm__("s_09a23498");
extern const char s_noJob[] __asm__("s_09a23408");
extern const char s_wrongOrder[] __asm__("s_09a234b0");
extern const char s_wayPoint[] __asm__("s_09a234bc");
extern const char s_noWayPoint[] __asm__("s_09a234d0");
extern const char s_wrongCriterion[] __asm__("s_09a234e4");
extern const char s_wayPointFailed[] __asm__("s_09a23508");
extern const char s_trail[] __asm__("s_09a2351c");
extern const char s_noTrail[] __asm__("s_09a23538");
extern const char s_trailOnly[] __asm__("s_09a2354c");
extern const char s_trailNotStored[] __asm__("s_09a23580");
extern const char s_alreadyStored[] __asm__("s_09a23594");
extern const char s_optionsNotStored[] __asm__("s_09a235b0");
extern const char s_notInserted[] __asm__("s_09a235cc");
extern const char s_noNumber[] __asm__("s_09a235e8");
extern const char s_newDestination[] __asm__("s_09a235f4");
extern const char s_loadNames[] __asm__("s_09a23604");
extern const char s_hasNavId[] __asm__("s_09a23614");
extern const char s_navId[] __asm__("s_09a23624");
extern const char s_wrongNavId[] __asm__("s_09a2363c");
extern const char s_noNavId[] __asm__("s_09a2364c");
extern const char s_atPosition[] __asm__("s_09a23660");
extern const char s_atPositionJob[] __asm__("s_09a2366c");
extern const char s_inTown[] __asm__("s_09a23678");
extern const char s_poiAtPosition[] __asm__("s_09a23688");
extern const char s_poiAtPositionJob[] __asm__("s_09a23694");
extern const char s_poiInCountry[] __asm__("s_09a236a0");
extern const char s_poiInCountryPage[] __asm__("s_09a236b0");
extern const char s_noCountry[] __asm__("s_09a236c0");
extern const char s_poiInTown[] __asm__("s_09a236d4");
extern const char s_wrongPoi[] __asm__("s_09a236e0");

int goBack(SMostOwner *owner, unsigned page, const char *name) __asm__("FUN_0938df10");
int mostCopyLocation(SMostLocation *target, const SMostLocation *source) __asm__("FUN_08ef4fd0");
int mostReadGuidance(const SMostTarget *target, SMostGuidance *guidance) __asm__("FUN_08ef5b7c");
void mostResetNames() __asm__("FUN_08ef66f0");
int allocateWay() __asm__("FUN_08ed0050");
short readCurrentPosition(int *segment, STmcPosition *position, int caller, int timeout) __asm__("FUN_08eabf00");
int mostReadGeoPosition(void *position, const SMostLocation *location) __asm__("FUN_08ef191c");
int mostReadScreenPosition(void *position, const SMostLocation *location) __asm__("FUN_08ef1734");
int initScale(void *position) __asm__("FUN_0827c314");
int clearTarget(int number) __asm__("FUN_08ecb8b0");
int readTarget(int number, SMostStoredTarget *target) __asm__("FUN_08ecb728");
int writeTarget(int number, const SMostStoredTarget *target) __asm__("FUN_08ecb604");
int setWayBase(int number, const void *point) __asm__("FUN_08ed0414");
int setWayDestination(int number, const void *point) __asm__("FUN_08ed03f0");
int insertSegment(int trip, int position, int target, int viaList, int navOption, int value) __asm__("FUN_08ed1cdc");
const SMostLocationEntry *mostLastEntry(const SMostLocation *location, int *kind, const SMostLocationEntry **entry,
    const SMostLocationEntry **addition) __asm__("FUN_08ef1c9c");
const char *mostFindEntry(const SMostLocation *location, int kind, const SMostLocationEntry **entry,
    const SMostLocationEntry **addition) __asm__("FUN_08ef2b00");
const char *mostSendText(SMostOwner *owner, int value, int id, int kind, const char *text) __asm__("FUN_08ef5d3c");
int findFreeNumbers(int trip, int *target, int *viaList, int *option) __asm__("FUN_08ed1628");
void mostTraceLocation(const SMostLocation *location) __asm__("FUN_0939e878");
int mostSetRouteOptions(const SMostGuidance *options, int trip) __asm__("FUN_0939383c");
int mostCleanTrips(SMostTrip *trip, int *target) __asm__("FUN_08ef1468");
int mostLoadNames(SMostOwner *owner, SMostEvent *event, const char *list, const char *page) __asm__("FUN_08ef71ac");
int parseCode(SMostTripText *code, const char *text) __asm__("FUN_08ede024");
int readCodePosition(const SMostTripText *code, STmcPosition *position) __asm__("FUN_08eddb94");
int readCodeBox(const SMostTripText *code, STmcPosition *first, STmcPosition *second) __asm__("FUN_08eddbe8");
int mostSetEntry(SMostLocation *location, const char *text, int value, int kind) __asm__("FUN_08ef2d04");
int mostReadMode(const SMostLocation *location, int *mode, const char **name, const char **addition) __asm__("FUN_08ef736c");
int mostUpdateCountry(SMostOwner *owner, SMostEvent *event, const SMostLocation *location, const char *page, int mode)
    __asm__("FUN_09397948");
int mostSearchLocation(SMostOwner *owner, SMostEvent *event, SMostEvent *answer) __asm__("FUN_09396c38");

int mostAddNextDestination(SMostOwner *owner, SMostEvent *event) __asm__("FUN_0939f4f0");

static inline int isOnlySecond(const char *first, const char *second)
{
    return second && !first;
}

static inline SMostNewTrip *openTrip(SMostEvent *event)
{
    return getEventData(event->m_24, event->m_size = sizeof(SMostNewTrip));
}

static inline int currentTrip()
{
    return (mostGlobals.m_memory->m_434636 & 0xff) - 1;
}

static inline const char *readTripText(const SMostTripText *text)
{
    return text->m_kind == TEXT_FOUND ? text->m_text : 0;
}

static inline int readTripType(const SMostTripText *text)
{
    return (unsigned short)text->m_type;
}

static inline void sendError(SMostOwner *owner, int type, int id, const char *text)
{
    mostSendText(owner, type, id, -1, text);
}

static inline int loadDestination(SMostOwner *owner, SMostEvent *event)
{
    SMostContext *context = owner->m_context;
    int result = 0;
    SMostNewTrip *trip = openTrip(event);
    trip->m_832 = 0;
    trip->m_836 = 0;
    trip->m_position = tmcNoPosition;
    trip->m_hasPosition = 0;
    trip->m_firstCorner = tmcNoPosition;
    trip->m_secondCorner = tmcNoPosition;
    trip->m_selection = trip->m_via = trip->m_target = -1;
    trip->m_kind = 0;
    trip->m_source = 0;
    trip->m_name = 0;
    memset(&trip->m_text, 0, sizeof(trip->m_text));
    int number = currentTrip();
    if (mostCopyLocation(&context->m_location,
            &mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_target.m_location) < 0)
        result = -4;
    if (mostReadGuidance(&mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_target, &trip->m_guidance))
        result -= 8;
    trip->m_areas = mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_areas;
    trip->m_isLoaded = 0;
    mostResetNames();
    trip->m_isLoaded = 0;
    return result;
}

static inline void initPoint(SWayPoint *point)
{
    point->m_time = 1;
    point->m_flags = POINT_FLAGS;
    point->m_16 = 0;
    point->m_speed = 0;
    initScale(&point->m_position);
}

static inline int storeRoute(int number, int segment)
{
    SMostTrip *trip = &mostGlobals.m_memory->m_trips[number];
    SWayPoint start;
    SWayPoint end;
    SMostStoredTarget target;
    int result;
    int way = allocateWay();
    if (way < 0)
        return -3;
    start.m_position = tmcNoPosition;
    end.m_position = tmcNoPosition;
    if (segment == 0)
        readCurrentPosition(0, &start.m_position, 0, 50);
    else if (trip->m_entries[segment - 1].m_target.m_guidance.m_type == STORED_ROUTE)
        mostReadGeoPosition(&start.m_position, &trip->m_entries[segment - 1].m_target.m_location);
    mostReadGeoPosition(&end.m_position, &trip->m_entries[segment].m_target.m_location);
    initPoint(&start);
    initPoint(&end);
    clearTarget(way);
    readTarget(way, &target);
    target.m_kind = ROUTE_TARGET;
    target.m_position = end.m_position;
    writeTarget(way, &target);
    if ((start.m_position.m_x || start.m_position.m_y) && (end.m_position.m_x || end.m_position.m_y) &&
        setWayBase(way, &start) >= 0 && setWayDestination(way, &end) >= 0)
        result = 0;
    else
        result = -1;
    if (insertSegment(number, segment, way, 0, 0, 0)) {
        navTrace(&mostError, s_file, 435, -4);
        return -4;
    }
    if (result)
        return result;
    trip->m_entries[segment].m_destination = way;
    return 0;
}

static inline int addWayPoint(SMostOwner *owner, SMostEvent *event, int kind)
{
    int way;
    STrackPoint point;
    STrackPosition position;
    SMostNewTrip *trip = openTrip(event);
    int number = currentTrip();
    way = allocateWay();
    if (way < 0) {
        sendError(owner, owner->m_context->m_order->m_type, owner->m_context->m_order->m_id, s_noWayPoint);
    } else {
        trip->m_target = way;
        trip->m_via = 0;
        trip->m_selection = 0;
        SMostContext *context = owner->m_context;
        mostReadScreenPosition(&position, &context->m_location);
        point.m_time = 1;
        point.m_heading = 0;
        point.m_16 = 0;
        point.m_speed = 0;
        point.m_x = position.m_x;
        point.m_y = position.m_y;
        initScale(&position);
        point.m_scale = position.m_scale;
        setWayBase(way, &point);
        if (kind != WAY_POINT)
            return -1;
        mostReadGeoPosition(&position, &context->m_location);
        int lastKind;
        const SMostRoutePoint *entry =
            (const SMostRoutePoint *)mostLastEntry(&context->m_order->m_goal, &lastKind, 0, 0);
        if (lastKind != kind) {
            sendError(owner, context->m_order->m_type, context->m_order->m_id, s_wrongCriterion);
        } else {
            point.m_time = entry->m_time;
            point.m_heading = entry->m_heading;
            point.m_16 = entry->m_8;
            point.m_speed = entry->m_speed;
            if (point.m_speed == UNKNOWN_SPEED)
                point.m_speed = DEFAULT_SPEED;
            point.m_x = position.m_x;
            point.m_y = position.m_y;
            initScale(&position);
            point.m_scale = position.m_scale;
            if (setWayDestination(way, &point) < 0) {
                sendError(owner, context->m_order->m_type, context->m_order->m_id, s_wayPointFailed);
            } else {
                if (insertSegment(number, trip->m_segment, trip->m_target, trip->m_via, trip->m_selection, 0)) {
                    navTrace(&mostError, s_file, 482, -4);
                    return -1;
                }
                mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment++].m_destination = trip->m_target;
                showDetail(owner, &detailPage);
                return 0;
            }
        }
    }
    return -1;
}

int mostAddNextDestination(SMostOwner *owner, SMostEvent *event)
{
    SMostJob job;
    SMostStoredTarget target;
    int kind;
    const char *name;
    const char *addition;
    int number;
    SMostContext *context = owner->m_context;
    SMostNewTrip *trip = openTrip(event);
    int isKnown = 1;
    number = currentTrip();
    if (trip->m_segment >= mostGlobals.m_memory->m_trips[number].m_amount) {
        navTrace(&mostInfo, s_allStored);
        trip->m_error = 0;
        goBack(owner, 0, 0);
        return 0;
    }
    if (loadDestination(owner, event)) {
        navTrace(&mostError, s_line, 533, s_wrongOrder);
        return -3;
    }
    if (mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_target.m_guidance.m_type == STORED_ROUTE) {
        if (storeRoute(number, trip->m_segment) < 0)
            return -3;
        trip->m_segment++;
        showDetail(owner, &detailPage);
        return 0;
    }
    mostReadGeoPosition(&trip->m_position, &context->m_location);
    mostLastEntry(&context->m_location, &kind, 0, 0);
    int type = kind;
    if (type == WAY_POINT) {
        navTrace(&mostInfo, s_wayPoint);
        return addWayPoint(owner, event, type);
    }
    const char *segmentId = mostFindEntry(&context->m_location, SEGMENT_ID, 0, 0);
    if (segmentId) {
        navTrace(&mostInfo, s_trail, segmentId);
        CMostTrail trail;
        if (!trail.select(segmentId)) {
            navTrace(&mostError, s_line, 583, s_noTrail);
            return -3;
        }
        const char *navId = mostFindEntry(&context->m_location, NAV_ID, 0, 0);
        if (navId)
            navTrace(&mostNotice, s_trailOnly, navId);
        trail.setOptions(trip->m_guidance.m_values, trip->m_guidance.m_amount);
        if (!trail.importTrail()) {
            navTrace(&mostError, s_line, 593, s_trailNotStored);
            return -3;
        }
        trip->m_target = trail.number();
        trip->m_via = 0;
        trip->m_selection = 0;
        number = currentTrip();
        if (insertSegment(number, trip->m_segment, trip->m_target, 0, 0, 0)) {
            navTrace(&mostError, s_file, 601, -4);
            return -4;
        }
        mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment++].m_destination = trip->m_target;
        showDetail(owner, &detailPage);
        return 0;
    }
    number = currentTrip();
    findFreeNumbers(number, 0, &trip->m_via, &trip->m_selection);
    int destination = mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_destination;
    if (destination != -1 && readTarget(destination, &target) >= 0 && target.m_count == 0)
        isKnown = 0;
    if (((mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_destination != -1) & (isKnown != 0)) != 0 &&
        !trip->m_isLoaded) {
        mostTraceLocation(&context->m_location);
        navTrace(&mostInfo, s_alreadyStored);
        trip->m_target = mostGlobals.m_memory->m_trips[number].m_entries[trip->m_segment].m_destination;
        if (mostSetRouteOptions(&trip->m_guidance, trip->m_selection)) {
            navTrace(&mostError, s_line, 647, s_optionsNotStored);
            return -3;
        }
        if (insertSegment(number, trip->m_segment++, trip->m_target, trip->m_via, trip->m_selection, 0)) {
            navTrace(&mostError, s_line, 651, s_notInserted);
            return -3;
        }
        showDetail(owner, &detailPage);
        return 0;
    }
    if (mostCleanTrips(mostGlobals.m_memory->m_trips, &trip->m_target)) {
        navTrace(&mostError, s_line, 661, s_noNumber);
        return -3;
    }
    mostTraceLocation(&context->m_location);
    navTrace(&mostInfo, s_newDestination);
    if (trip->m_isLoaded) {
        char page[16];
        strncpy(page, s_loadNames, sizeof(page));
        return mostLoadNames(owner, event, trip->m_840, page) ? -3 : 0;
    }
    const char *exactName = mostFindEntry(&context->m_location, 2, 0, 0);
    const char *shortName = mostFindEntry(&context->m_location, 16, 0, 0);
    const char *navId = mostFindEntry(&context->m_location, NAV_ID, 0, 0);
    context->m_9360 = 0x1000000;
    context->m_9364 = 200;
    if (navId) {
        navTrace(&mostInfo, s_hasNavId);
        if (parseCode(&trip->m_text, navId) > 0 && trip->m_text.m_kind == TEXT_FOUND) {
            readCodePosition(&trip->m_text, &trip->m_position);
            navTrace(&mostInfo, s_navId, readTripType(&trip->m_text), readTripText(&trip->m_text), trip->m_position.m_x,
                trip->m_position.m_y);
            readCodeBox(&trip->m_text, &trip->m_firstCorner, &trip->m_secondCorner);
            trip->m_kind = readTripType(&trip->m_text);
            if (trip->m_kind <= 16)
                trip->m_kind = 0;
            trip->m_source = AT_POSITION;
            trip->m_name = readTripText(&trip->m_text);
        } else {
            navTrace(&mostWarning, s_wrongNavId);
            navId = 0;
        }
    }
    if (!navId) {
        navTrace(&mostInfo, s_noNavId);
        if (isOnlySecond(exactName, shortName))
            mostSetEntry(&context->m_location, shortName, 0, 2);
        const char *text = mostFindEntry(&context->m_location, 5, 0, 0);
        if (text && *text)
            context->m_9364 |= 512;
        mostReadGeoPosition(&trip->m_position, &context->m_location);
        trip->m_kind = mostReadMode(&context->m_location, &trip->m_source, &name, &addition);
        trip->m_name = addition && *addition ? addition : name;
    }
    if (!trip->m_kind) {
        if (trip->m_position.m_x || trip->m_position.m_y) {
            navTrace(&mostInfo, s_atPosition);
            trip->m_hasPosition = 1;
            initJob(&job, owner, event, s_atPositionJob, 4, 66);
            job.m_position = trip->m_position;
            job.m_hasPosition = 1;
            if (trip->m_832)
                job.m_hasPosition = EXACT;
            job.m_84 = 456;
            job.m_88 = 5080;
            if (startJob(jobQueue, &job) != 1) {
                navTrace(&mostError, s_line, 753, s_noJob);
                return -4;
            }
        } else {
            navTrace(&mostInfo, s_inTown);
            mostSearchLocation(owner, event, 0);
        }
        return 0;
    }
    switch (trip->m_source) {
    case AT_POSITION:
        navTrace(&mostInfo, s_poiAtPosition);
        initJob(&job, owner, event, s_poiAtPositionJob, 4, 66);
        job.m_position = trip->m_position;
        job.m_hasPosition = 1;
        if (trip->m_836)
            job.m_hasPosition = EXACT;
        job.m_84 = 4104;
        job.m_88 = 5080;
        if (startJob(jobQueue, &job) != 1) {
            navTrace(&mostError, s_line, 776, s_noJob);
            return -4;
        }
        break;
    case IN_COUNTRY:
        navTrace(&mostInfo, s_poiInCountry);
        context->m_9360 = 0x2000000;
        if (mostUpdateCountry(owner, event, &context->m_location, s_poiInCountryPage, 1) < 0) {
            navTrace(&mostError, s_line, 783, s_noCountry);
            return -3;
        }
        break;
    case IN_TOWN:
        navTrace(&mostInfo, s_poiInTown);
        context->m_9360 = 0x1000000;
        context->m_9364 = 4104;
        mostSearchLocation(owner, event, 0);
        return 0;
    default:
        navTrace(&mostWarning, s_wrongPoi, trip->m_source);
        navTrace(&mostError, s_line, 795, s_none);
        return -3;
    }
    return 0;
}
