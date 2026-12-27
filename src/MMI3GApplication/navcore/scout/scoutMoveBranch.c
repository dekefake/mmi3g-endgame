/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
#include "scoutTree.h"

extern char s_isBackward __asm__("d_09c43f38");

enum { SCOUT_ERROR_MOVE = 29 };

void scoutAppendBranch(ScoutLabel *parent, ScoutLabel *label) __asm__("FUN_082492dc");
void scoutMoveBranch(ScoutLabel *parent, ScoutLabel *label, int costOffset, int startCost) __asm__("FUN_082498e8");

void scoutMoveBranch(ScoutLabel *parent, ScoutLabel *label, int costOffset, int startCost)
{
    if (!parent || !label)
        longjmp(s_errorContext, SCOUT_ERROR_MOVE);
    if (label->m_parent && label->m_parent->m_kind == SCOUT_LABEL_OPEN) {
        short isActive;
        ScoutTraffic *traffic;
        ScoutLabel *freed;
        label->m_parent->m_isChanging = 0;
        traffic = scoutAllocateTraffic(
            label->m_target, label->m_segment, label->m_roadClass, label->m_cost + label->m_costOffset,
            label->m_costOffset, label->m_startCost, label->m_context, s_isBackward,
            isActive = label->m_parent->m_priority <
                ((label->m_parent->m_options & SCOUT_LABEL_STATE) == SCOUT_LABEL_LIMITED ||
                         (label->m_parent->m_options & SCOUT_LABEL_STATE) == SCOUT_LABEL_PASSED
                     ? label->m_parent->m_limit
                     : 0));
        label->m_costOffset = costOffset;
        label->m_startCost = startCost;
        freed = scoutReplaceBranch(label, (ScoutLabel *)traffic);
        if (freed)
            scoutFreeLabel(freed, 1);
    } else {
        label->m_costOffset = costOffset;
        label->m_startCost = startCost;
    }
    scoutAppendBranch(parent, label);
}
