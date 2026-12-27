/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
#include "scoutLabel.h"

extern int s_farPaceDriven __asm__("d_09c43f70");
extern int s_nearPaceDriven __asm__("d_09c43f78");
extern int s_farPaceRemaining __asm__("d_09c43f6c");
extern int s_nearPaceRemaining __asm__("d_09c43f74");
extern int s_penaltyMode __asm__("d_09c43fa8");
extern const char s_costsError[] __asm__("s_09427750");

enum {
    PENALTY_MODE_AVOID = 2,
    LABEL_PENALISED = 4,
    LABEL_LANES = 0x38,
    LABEL_MINOR_LANES = 0x28,
    AVOID_PENALTY = 8000000,
    MINOR_PENALTY = 40000
};

void scoutUpdatePriority(ScoutLabel *label) __asm__("FUN_082408fc");

static __inline__ int priorityAt(const ScoutLabel *label, int driven, int remaining, int paceDriven, int paceRemaining)
{
    driven -= label->m_turnTime;
    {
        const int cost = label->m_penalty + label->m_startCost + label->m_turnCost;
        return driven * paceDriven - remaining * paceRemaining + cost;
    }
}

void scoutUpdatePriority(ScoutLabel *label)
{
    int priority;
    if (!label) {
        tmcTrace(&scoutTraceError, s_costsError, SCOUT_ERROR_ARGUMENT, 1641, errorText(SCOUT_ERROR_ARGUMENT));
        return;
    }
    if (hasOption(label->m_options, SCOUT_LABEL_STATE) == SCOUT_LABEL_LIMITED) {
        priority = priorityAt(label, label->m_driven, label->m_remaining, (s_farPaceDriven * 7 + s_nearPaceDriven) >> 3,
                              (s_farPaceRemaining * 7 + s_nearPaceRemaining) >> 3);
    } else {
        priority = (label->m_driven - label->m_turnTime) * s_nearPaceDriven - label->m_remaining * s_nearPaceRemaining
            + (label->m_penalty + label->m_startCost + label->m_turnCost);
        if (s_penaltyMode == PENALTY_MODE_AVOID && hasOption(label->m_flags, LABEL_PENALISED))
            priority += AVOID_PENALTY;
        if (hasOption(label->m_options, LABEL_LANES) == LABEL_MINOR_LANES)
            priority += MINOR_PENALTY;
    }
    label->m_priority = priority;
}
