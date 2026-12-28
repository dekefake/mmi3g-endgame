/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc */
#include "mmiMostOrder.h"

enum { TRIPS = 8, TRIP_RESULT = 130, MODE_START = 0, MODE_GUIDE = 255 };

extern const char s_setStart[] __asm__("s_09a1fdc4");
extern const char s_mainPage[] __asm__("s_09a1fde4");
extern const char s_positionPage[] __asm__("s_09a1fdf0");
extern const char s_line[] __asm__("s_09a1fdfc");
extern const char s_full[] __asm__("s_09a1fe74");
extern const char s_noTrip[] __asm__("s_09a1fe80");
extern const char s_noSegment[] __asm__("s_09a1feb0");
extern const char s_tripPage[] __asm__("s_09a1fed8");

void showPage(SMostOwner *owner, short page, const char *name, int kind) __asm__("FUN_0938d5b8");

int mostAddTrip(SMostOwner *owner) __asm__("FUN_09394860");

int mostAddTrip(SMostOwner *owner)
{
    int trip;
    const SMostTarget *request = (const SMostTarget *)owner->m_context->m_order->m_data;
    if (request->m_guidance.m_serial == MODE_START) {
        navTrace(&mostInfo, s_setStart);
        openPage(owner, owner->m_page, s_mainPage);
        showPage(owner, owner->m_page, s_positionPage, 0);
        return 0;
    }
    SMostOrder *result = mostOpenResult(owner);
    if (!result) {
        navTrace(&mostWarning, s_line, 749, s_full);
        return -1;
    }
    result->m_id = owner->m_context->m_order->m_id;
    result->m_type = TRIP_RESULT;
    owner->m_context->m_6948 |= 1;
    trip = 1;
    int amount = 0;
    for (int i = 0; i < TRIPS; i++) {
        if (mostGlobals.m_memory->m_tripStates[i] == 1)
            amount++;
    }
    mostGlobals.m_memory->m_434628 = amount;
    if (amount == TRIPS) {
        navTrace(&mostWarning, s_noTrip);
        result->m_values[0] = 0;
        mostSendResult(owner);
        return 0;
    }
    for (int i = 0; i < TRIPS; i++) {
        if (!mostGlobals.m_memory->m_tripStates[i]) {
            trip = (unsigned char)(i + 1);
            break;
        }
    }
    unsigned char number = trip;
    if (mostAddDestination(&mostGlobals.m_memory->m_trips[number - 1], request, trip)) {
        navTrace(&mostWarning, s_noSegment);
        result->m_values[0] = 0;
        mostSendResult(owner);
    }
    if (request->m_guidance.m_serial == MODE_GUIDE) {
        mostGlobals.m_memory->m_trips[number - 1].m_54320 |= 1;
        mostGlobals.m_memory->m_434636 = trip;
        mostCancelResult();
        mostGlobals.m_memory->m_tripStates[number - 1] = 1;
        openPage(owner, owner->m_page, s_mainPage);
        __asm__("");
        showPage(owner, owner->m_page, s_tripPage, 0);
        return 0;
    }
    result->m_values[0] = trip;
    mostSendResult(owner);
    mostGlobals.m_memory->m_434636 = trip;
    for (;;) {
        return 0;
    }
}
