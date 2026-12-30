/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: strncmp=0x0804b0cc .LC1=0x09a212d0 .LC0=0x09a212ec .LC2=0x09a21878 .LC3=0x09a21ddc .LC4=0x09a21b6c .LC5=0x09a21c9c .LC6=0x09a21d0c .LC7=0x09a23338 .LC8=0x09a237fc .LC9=0x09a23b60 .LC10=0x09a23b70 */
#include "mmiMostTrip.h"
#include "mmiMostLocin.h"

struct SMostUpdateState {
    int m_0[3];
    int m_id;
    int m_16;
};

struct SMostPositionSearch {
    int m_id;
    int m_4[9];
    SMostLocin m_locin;
};

struct SMostPageRequest {
    int m_0[5];
    char m_name[16];
};

extern int isGlobalLoaded __asm__("d_09a605e4");

SMostUpdateState *getUpdateState(void *data, int size) __asm__("FUN_0938cdb0");
SMostPositionSearch *getPositionSearch(void *data, int size) __asm__("FUN_0938cdb0");
const char *mostSendText(SMostOwner *owner, int value, int id, int kind, const char *text) __asm__("FUN_08ef5d3c");
int assertFailed(const char *condition, const char *file, int level, int line) __asm__("FUN_08e787bc");
int clearTaskFlag(int flag) __asm__("FUN_093a0d88");
int setTaskFlag(int flag) __asm__("FUN_093a0d5c");
extern "C" int strncmp(const char *left, const char *right, unsigned size);

int mostRefuseUpdate(SMostOwner *owner, SMostEvent *event) __asm__("FUN_093988b0");
int mostCancelPosition(SMostOwner *owner, SMostEvent *event) __asm__("FUN_09399f50");
int mostSendRouteState(SMostOwner *owner) __asm__("FUN_0939af74");
int mostStoreDestination(SMostOwner *owner, SMostEvent *event) __asm__("FUN_093a0b10");
int mostLeaveMainloop(SMostOwner *owner, SMostEvent *event, const SMostPageRequest *request, int value) __asm__("FUN_093a0e90");

int mostRefuseUpdate(SMostOwner *owner, SMostEvent *event)
{
    event->m_size = sizeof(SMostUpdateState);
    SMostUpdateState *state = getUpdateState(event->m_24, sizeof(SMostUpdateState));
    navTrace(&mostWarning, "SW-Update: %s", "sw-update is in progress");
    mostSendText(owner, 14, state->m_id, -1, "sw-update is in progress");
    return 0;
}

int mostCancelPosition(SMostOwner *owner, SMostEvent *event)
{
    event->m_size = sizeof(SMostPositionSearch);
    SMostPositionSearch *search = getPositionSearch(event->m_24, sizeof(SMostPositionSearch));
    if (search->m_id)
        mostSendText(owner, 128, search->m_id, -1, "cancel order");
    mostCloseLocin(&search->m_locin);
    return 0;
}

int mostSendRouteState(SMostOwner *owner)
{
    if (owner == 0)
        assertFailed("pvdms", "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\mmi_most\\private\\mmi_most_route_guidance.cpp", 0, 1371);
    const SMostOrder *order = owner->m_context->m_order;
    SMostOrder *result = mostOpenResult(owner);
    if (result == 0) {
        navTrace(&mostError, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\mmi_most\\private\\mmi_most_route_guidance.cpp, line %d %s", 1377, "Ringspeicher voll!!!");
        return -4;
    }
    result->m_type = 64;
    result->m_id = owner->m_context->m_order->m_id;
    result->m_values[0] = order->m_values[0];
    result->m_values[1] = 1;
    result->m_values[2] = 2;
    result->m_values[11] = 2;
    mostSendResult(owner);
    return 0;
}

int mostStoreDestination(SMostOwner *owner, SMostEvent *event)
{
    if (mostAddSegment(owner, event)) {
        navTrace(&mostError, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\mmi_most\\private\\mmi_most_new_trip.cpp, line %d %s", 1539, "storeDestination failed");
        return -3;
    }
    showDetail(owner, &detailPage);
    return 0;
}

int mostLeaveMainloop(SMostOwner *owner, SMostEvent *event, const SMostPageRequest *request, int value)
{
    if (isGlobalLoaded) {
        clearTaskFlag(128);
        setTaskFlag(2);
        if (request == 0 || strncmp(request->m_name, "STARTGUIDANCE", sizeof(request->m_name)))
            owner->m_context->m_6948 |= 1;
    } else {
        navTrace(&mostNotice, "leave state \"MAINLOOP\" before update is finished (%s)", request->m_name, value);
    }
    return 0;
}
