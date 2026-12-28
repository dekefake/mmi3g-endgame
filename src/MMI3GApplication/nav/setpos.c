/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */
#include "mmiMostJob.h"

enum { LOAD_EVENT = 15, MAX_AREAS = 16, NO_AREA = -2, MIN_DISTANCE = 1000 };

typedef struct SMostDetailPage {
    int m_0[10];
    int m_result;
} SMostDetailPage;

typedef struct SMostStations {
    short m_amount;
    short m_stations[19];
} SMostStations;

extern const SMostDetailPage positionPage __asm__("s_09a2099c");
extern const short headings[] __asm__("s_09a20988");
extern const char s_file[] __asm__("s_09a209c8");
extern const char s_calculate[] __asm__("s_09a20a34");
extern const char s_noJob[] __asm__("s_09a20a40");

extern STmcPosition lastPosition __asm__("d_09da0c3c");
extern int lastDistance __asm__("d_09da0c48");

int showDetail(SMostOwner *owner, const SMostDetailPage *page) __asm__("FUN_0938d238");
void getDestination(STmcPosition *position, int *id, short *chunk, SMostStations *stations, int *time) __asm__("FUN_08ebcd60");
void movePoint(STmcPosition *position, int distance, short heading) __asm__("FUN_0827c5d4");
void mostClearStations(SMostOwner *owner) __asm__("FUN_09396214");

int mostSearchPosition(SMostOwner *owner, SMostEvent *event, SMostEvent *answer) __asm__("FUN_09396264");

static inline int moveSearchPosition(SMostOwner *owner, STmcPosition *position)
{
    int heading;
    int size = mostGlobals.m_memory->m_434652;
    short *step = &owner->m_context->m_9356;
    *position = owner->m_context->m_searchPosition;
    int distance;
    if (*step == 0) {
        distance = 0;
        heading = 0;
    } else {
        int left = owner->m_context->m_searchDistance;
        __asm__("" : : : "r3");
        if (left < MIN_DISTANCE)
            return 0;
        if (*step < 0) {
            navTrace(&mostError, s_file, 91);
            *step = 0;
        }
        if (*step < 3) {
            heading = headings[*step];
            distance = mostGlobals.m_memory->m_434652;
        } else if (*step < 9) {
            heading = headings[*step];
            distance = mostGlobals.m_memory->m_434652 * 2;
        } else if (*step < 18) {
            heading = headings[*step % 9];
            distance = mostGlobals.m_memory->m_434652 * 3;
        } else {
            heading = headings[*step % 9];
            distance = (*step / 9 + 2) * size;
        }
        if (distance < 0)
            return 0;
    }
    if (distance >= owner->m_context->m_searchDistance + size / 2)
        return 0;
    if (distance > 0)
        movePoint(position, distance, heading);
    (*step)++;
    return 1;
}

int mostSearchPosition(SMostOwner *const owner, SMostEvent *const event, SMostEvent *const answer)
{
    SMostJob job;
    SMostStations stations;
    STmcPosition position;
    SMostDetailPage page;
    page = positionPage;
    if (0 != answer) {
        if (answer->m_kind == LOAD_EVENT) {
            switch (mostCheckAnswer(owner, answer)) {
            case 1:
            case 2:
            case 3:
                return 1;
            case 0: {
                getDestination(0, 0, 0, &stations, 0);
                const SMostStations *from = &stations;
                SMostStations *list = (SMostStations *)&owner->m_context->m_stationAmount;
                int count = 1 + list->m_amount;
                for (int i = 0; i < from->m_amount && i < MAX_AREAS; i++) {
                    int found;
                    found = 0;
                    for (int j = 0; j < count && j < MAX_AREAS; j++) {
                        if (from->m_stations[i] == list->m_stations[j]) {
                            found = 1;
                            break;
                        }
                    }
                    if (!found && from->m_stations[i] != NO_AREA) {
                        list->m_stations[list->m_amount++] = from->m_stations[i];
                        if (list->m_amount < MAX_AREAS)
                            list->m_stations[list->m_amount] = -1;
                    }
                }
                break;
            }
            default:
                page.m_result = -1;
                showDetail(owner, &page);
                return 0;
            }
        }
    } else {
        if (lastPosition.m_x == owner->m_context->m_searchPosition.m_x && lastPosition.m_y == owner->m_context->m_searchPosition.m_y
            && lastDistance == owner->m_context->m_searchDistance) {
            showDetail(owner, &page);
            return 0;
        }
        lastPosition = owner->m_context->m_searchPosition;
        lastDistance = owner->m_context->m_searchDistance;
        mostClearStations(owner);
    }
    if (owner->m_context->m_stationAmount >= MAX_AREAS || owner->m_context->m_9354 >= mostGlobals.m_memory->m_434656
        || !moveSearchPosition(owner, &position)) {
        showDetail(owner, &page);
        return 0;
    }
    int error;
    error = 0;
    owner->m_context->m_9354++;
    initJob(&job, owner, event, s_calculate, 4, 2);
    job.m_position = position;
    job.m_hasPosition = mostGlobals.m_memory->m_434648;
    job.m_88 = error;
    job.m_84 = error;
    if (startJob(jobQueue, &job) != 1) {
        navTrace(&mostError, s_file, 214, s_noJob);
        return -1;
    }
    return 0;
}
