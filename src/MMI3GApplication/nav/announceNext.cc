/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
#pragma interface
#include "ISpeechOutput.h"
#include "rgTrace.h"

class CSpeechJob;
struct SSpeechDriver;
struct SGuidanceOptions;
struct SPriority;

struct SAnnouncement {
    int m_phrase;
    int m_exit;
    int m_name[60];
    int m_side;
    int m_street;
    short m_256;
    short m_road;
    int m_260[14];
};

struct SManeuverState {
    char m_0[636];
    int m_route;
    int m_640;
    int m_phase;
    int m_648[2];
    short m_laneCount;
    short m_id;
    short m_660;
    signed char m_isStraight;
    char m_isTurning;
    char m_isLeft;
    char m_665[832];
    char m_isRepeated;
    char m_1498[2];
    char m_isChained;
    char m_1501[3];
    int m_kind;
    int m_1508;
    int m_side;
    int m_1516;
    int m_turn;
    int m_1524[72];
    int m_isSpoken;
};

struct SGuidancePhase {
    int m_phase;
    int m_kind;
};

extern SGuidancePhase guidancePhase __asm__("d_09cb8888");
extern const char s_default[] __asm__("s_09461108");

int distanceUnit() __asm__("FUN_082a4720");
int isSignpostAnnounced(const SManeuverState *state) __asm__("FUN_082a41c0");
SSpeechDriver *speechDriver() __asm__("FUN_082d2d1c");
int isDriverBusy(SSpeechDriver *driver) __asm__("FUN_082a4440");
void fillAnnouncement(SAnnouncement *data, const SManeuverState *state) __asm__("FUN_082a4ac0");
void selectLane(SAnnouncement *data, const SManeuverState *state) __asm__("FUN_082a4e54");
int isLast(const SManeuverState *state) __asm__("FUN_0828b5bc");
int startOutput(int kind) __asm__("FUN_082ac320");
SGuidanceOptions *currentOptions() __asm__("FUN_0829ab84");
int isOptionSet(const SGuidanceOptions *options, int option) __asm__("FUN_0829ac84");
short buildSentence(CSpeechJob *job, int part, int announcement, const SAnnouncement *data) __asm__("FUN_082a56c8");
int profileKind() __asm__("FUN_082b9460");
void clearRecord(int *record) __asm__("FUN_08edb8fc");
SPriority *priorityOf(const SManeuverState *state) __asm__("FUN_0828c430");
void setPriority(SPriority *priority, int value) __asm__("FUN_0828b5d4");
int speakPhraseVariant(CSpeechJob *job, int part, int phrase, const SAnnouncement *data, int unit) __asm__("FUN_082a55f8");
int announceNext(CSpeechJob *job, int part, int isComplete, int unused, const SManeuverState *first, SManeuverState *second) __asm__("FUN_082a570c");

static inline int areBoth(int first, int second)
{
    return first & second;
}

static inline int isRepeatedLater(int kind)
{
    switch (kind) {
    case 12:
    case 13:
    case 16:
    case 19:
        return 1;
    }
    return 0;
}

int announceNext(CSpeechJob *job, int part, int isComplete, int unused, const SManeuverState *first, SManeuverState *second)
{
    short unit = distanceUnit();
    if (!second)
        return 0;
    if (!isSignpostAnnounced(second))
        return 0;
    switch (second->m_kind) {
    case 1:
    case 3:
    case 15:
    case 20:
    case 21:
    case 22:
    case 23:
        return 0;
    case 8:
    case 14:
        return 0;
    }
    if (isComplete) {
        if (areBoth(second->m_isStraight == 1, !part))
            isComplete = 0;
        if (second->m_kind == 23)
            isComplete = isDriverBusy(speechDriver()) ? 0 : isComplete;
    }
    register int result __asm__("r12") = 0;
    SAnnouncement data;
    if (isComplete) {
        fillAnnouncement(&data, second);
        speechOutput->speakDistance(data.m_side, 1);
        speechOutput->speakStreet(data.m_street, 1);
        speechOutput->speakExit(data.m_exit, 1);
        speechOutput->speakRoad(data.m_road < 0 ? 0 : data.m_road, 1);
        if (second->m_route == 4) {
            if (isLast(second) || !isRepeatedLater(second->m_kind)) {
                int announcement;
                if (second->m_isTurning)
                    announcement = second->m_isLeft ? 27 : 28;
                else if (second->m_isChained && startOutput(1) && isOptionSet(currentOptions(), 3))
                    announcement = second->m_isLeft ? 31 : 32;
                else
                    announcement = second->m_isLeft ? 29 : 30;
                result = buildSentence(job, isComplete, announcement, &data);
            }
        }
    }
    int phrase = 0;
    switch (second->m_kind) {
    case 9:
        phrase = 43;
        break;
    case 10:
        phrase = 47;
        break;
    case 14:
        selectLane(&data, second);
        phrase = 55;
        break;
    case 8:
        selectLane(&data, second);
        phrase = 59;
        break;
    case 15:
        phrase = 63;
        break;
    case 21:
        phrase = 87;
        break;
    case 20:
        phrase = 81;
        break;
    case 2:
        if (second->m_laneCount > 1 && profileKind() && !second->m_isRepeated && second->m_laneCount <= 3)
            phrase = 14;
        else
            phrase = 9;
        break;
    case 17:
        phrase = 67;
        break;
    case 18:
        phrase = 74;
        if (second->m_side == 3)
            phrase = 75;
        break;
    case 11:
        phrase = 51;
        break;
    case 5:
        phrase = 21;
        if (second->m_side == 3)
            phrase = 22;
        break;
    case 6:
        phrase = 29;
        if (second->m_side == 3)
            phrase = 30;
        clearRecord(&data.m_exit);
        break;
    case 7:
        phrase = 35;
        if (second->m_laneCount <= 1)
            phrase = 36;
        if (second->m_turn == 23)
            phrase = 37;
        break;
    case 1:
        phrase = 4;
        break;
    case 23:
        phrase = 96;
        switch (guidancePhase.m_kind) {
        case -1:
            phrase = 100;
            second->m_isSpoken = 0;
            break;
        case -2:
            phrase = 104;
            second->m_isSpoken = 0;
            break;
        case -3:
            phrase = 108;
            second->m_isSpoken = 0;
            break;
        }
        break;
    case 12:
        phrase = 116;
        break;
    case 19:
        if (!isComplete)
            return 0;
        if (first->m_phase == 3 || first->m_phase == 4) {
            phrase = 120;
            setPriority(priorityOf(second), 2);
        }
        break;
    case 13:
        phrase = 124;
        break;
    case 16:
        phrase = 128;
        break;
    case 22:
        phrase = 91;
        break;
    case 3:
        phrase = 29;
        break;
    case 4:
        break;
    case 0:
        rgTrace(&traceError, s_default);
        break;
    default:
        break;
    }
    if (isComplete) {
        result |= speakPhraseVariant(job, 1, phrase, &data, unit);
        return (short)result;
    }
    __asm__("");
    return 0;
}
