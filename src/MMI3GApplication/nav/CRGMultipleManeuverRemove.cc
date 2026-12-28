/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
#include "navManeuvers.h"

struct CRGMultipleManeuverCalc {
    void *m_route;
    char m_4[3036];
    int m_times[1];
};

extern int s_request[] __asm__("d_09cb8888");
extern const char killMan[] __asm__("s_094679ac");
extern const char zfcmanKillManTimes[] __asm__("s_094679b8");
extern const char killManeuver[] __asm__("s_094679f8");
extern const char reasonParallel[] __asm__("s_09467a14");
extern const char reasonCombiA[] __asm__("s_09467a20");
extern const char reasonCombiB[] __asm__("s_09467a28");
extern const char reasonCombiD[] __asm__("s_09467a30");
extern const char reasonCombiC[] __asm__("s_09467a38");

void deleteManeuver(CRGMultipleManeuverCalc *const self, int number) __asm__("FUN_082c4f90");
void deleteManeuversFrom(CRGMultipleManeuverCalc *self, int number) __asm__("FUN_082c5c30");
void checkPair(CRGMultipleManeuverCalc *self, int index) __asm__("FUN_082c5104");
int calculateManeuver(CRGMultipleManeuverCalc *self, int index, int mode, int position) __asm__("FUN_082c58b0");
int calculateTimes(void *times, const int *request, SManeuver *maneuver) __asm__("FUN_082c73e8");
void removeManeuver(CRGMultipleManeuverCalc *self, int index, int mode) __asm__("FUN_082c5d20");
void combineManeuvers(CRGMultipleManeuverCalc *self) __asm__("FUN_082c5e7c");
void copyPosition(void *to, const void *from) __asm__("FUN_082c2ecc");
int isParallel(int *position) __asm__("FUN_082c482c");
int isCombined(SManeuver *maneuver) __asm__("FUN_0828b7fc");

void removeManeuver(CRGMultipleManeuverCalc *self, int index, int mode)
{
    rgTrace(s_maneuverTrace, killMan, index);
    int passed = s_maneuvers[index]->m_passed;
    int position = s_maneuvers[index]->m_endIndex;
    int passedLength = s_maneuvers[index]->m_passedLength;
    int length = 0;
    int isKept = mode != 0;
    int hasPrevious = index > 1;
    if (isKept & hasPrevious) {
        passed = s_maneuvers[index - 1]->m_endIndex;
        length = s_maneuvers[index]->m_length;
    }
    deleteManeuver(self, index);
    if (!s_maneuvers[index]->m_state)
        calculateManeuver(self, index, 1, position);
    if (s_maneuvers[index]->m_state) {
        s_maneuvers[index]->m_passed = passed;
        s_maneuvers[index]->m_index = position;
        s_maneuvers[index]->m_passedLength = passedLength;
        s_maneuvers[index]->m_length += length;
        if (isManeuverActive(s_maneuvers[index])) {
            int error = calculateTimes(self->m_times, s_request, s_maneuvers[index]);
            if (error) {
                rgTrace(s_errorTrace, zfcmanKillManTimes, error);
                deleteManeuversFrom(self, index);
            }
            if (hasPrevious > 0)
                checkPair(self, index);
        }
    }
}

static inline int isTurnAction(unsigned action)
{
    return action - 12 <= 1 || action == 16;
}

#define REMOVE(reason) \
    { \
        rgTrace(s_maneuverTrace, killManeuver, index, reason); \
        removeManeuver(self, index, 1); \
        return; \
    }

void combineManeuvers(CRGMultipleManeuverCalc *self)
{
    for (short index = 1; index <= 7 && isManeuverActive(s_maneuvers[index]);) {
        int following;
        SManeuver *maneuver;
        SManeuver *next;
        maneuver = s_maneuvers[index];
        next = index + 1 <= 7 ? s_maneuvers[index + 1] : 0;
        following = index + 1;
        switch (maneuver->m_removeKind) {
        case 1:
            if (next && isManeuverActive(next)) {
                if (next->m_action == 23) {
                    maneuver->m_removeKind = 0;
                    break;
                }
                int start;
                int end;
                copyPosition(&start, next->m_cc0);
                copyPosition(&end, next->m_d04);
                if (isParallel(&start)) {
                    bool isEndParallel = 0;
                    if (isParallel(&end))
                        isEndParallel = 1;
                    if (!isEndParallel) {
                        register int kind __asm__("r2") = 0;
                        __asm__("" : "+r"(kind));
                        maneuver->m_removeKind = kind;
                    }
                    break;
                }
                REMOVE(reasonParallel)
            }
            break;
        case 2:
            if (!next)
                break;
            if (isManeuverActive(next)) {
                if (maneuver->m_action == 1 && isTurnAction(next->m_action))
                    REMOVE(reasonCombiA)
                if (!next->m_isLinked || isCombined(next)) {
                    if (!isLastManeuver(next) || !next->m_isFarAhead)
                        REMOVE(reasonCombiB)
                } else if ((unsigned)(s_maneuvers[1]->m_endLength - s_maneuvers[2]->m_startLength - 1) <= 18
                           && maneuver->m_action == 1) {
                    next->m_isLinked = 0;
                    REMOVE(reasonCombiD)
                }
                maneuver->m_removeKind = 0;
            } else if ((int)next->m_state > 0 && next->m_length > 799)
                REMOVE(reasonCombiC)
            break;
        }
        index = following;
    }
}
