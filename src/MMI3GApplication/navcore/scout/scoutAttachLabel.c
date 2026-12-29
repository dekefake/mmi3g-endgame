/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-if-conversion -Isrc/MMI3GApplication/navcore/scout -fno-rerun-cse-after-loop */
#include "scoutLabel.h"

enum {
    ERROR_LINK = 28,
    ERROR_DEPTH = 39,
    MODE_JOINED = 4,
    MAX_DEPTH = 400,
    MAX_PENALTY = 9999999,
    FLAG_TURN = 2,
    FLAG_PENALISED = 4,
    FLAG_MINOR = 0x100
};

extern ScoutQueue *s_queue __asm__("d_09c43e50");
extern int s_regionMode __asm__("d_09c454fc");
extern short s_depth __asm__("d_09c452bc");

void scoutImproveLabel(ScoutLabel *label, int remaining, int count) __asm__("FUN_08239730");
int queueDetour(ScoutLabel *label, ScoutLabel *previous, int limit, int firstRegion, int lastRegion)
    __asm__("FUN_08239dc0");
void scoutUpdatePriority(ScoutLabel *label) __asm__("FUN_082408fc");
void scoutPassCosts(ScoutLabel *label) __asm__("FUN_08242074");
void scoutAttachLabel(ScoutLabel *parent, ScoutLabel *label) __asm__("FUN_082492dc");

void scoutAttachLabel(ScoutLabel *parent, ScoutLabel *label)
{
    int isPenalised;
    unsigned flags;
    unsigned penalised;

    if (!parent || !label || parent == label || parent->m_kind || label->m_kind)
        longjmp(s_errorContext, ERROR_LINK);
    if (!hasOption(label->m_options, SCOUT_LABEL_STATE)) {
        if (hasOption(label->m_flags, SCOUT_LABEL_QUEUED))
            scoutRemoveLabel(s_queue, label);
        else if (hasOption(label->m_flags, SCOUT_LABEL_WAITING))
            scoutRemoveWaiting(s_queue, label);
        label->m_options = (label->m_options & ~SCOUT_LABEL_STATE) | SCOUT_LABEL_NEW;
        scoutInsertLabel(s_queue, label);
    }
    label->m_sibling = parent->m_children;
    parent->m_children = label;
    label->m_parent = parent;
    label->m_cost = parent->m_reserved40 + parent->m_costOffset + parent->m_cost;
    label->m_turnCost = parent->m_penalty + parent->m_startCost + parent->m_turnCost;
    label->m_depth = parent->m_depth + 1;
    label->m_isInherited = parent->m_isInherited;
    if (parent->m_flags & FLAG_PENALISED)
        isPenalised = 1;
    else if (!(label->m_flags & FLAG_TURN))
        isPenalised = 0;
    else if (label->m_penalty > MAX_PENALTY)
        isPenalised = 1;
    else if (!(label->m_penalty > MAX_PENALTY))
        isPenalised = 0;
    __asm__("" : "+r"(isPenalised));
    flags = label->m_flags;
    __asm__("");
    penalised = (unsigned short)isPenalised;
    label->m_flags = (flags & ~FLAG_PENALISED) | (penalised << 2);
    if (s_regionMode != MODE_JOINED) {
        if (hasOption(label->m_flags, FLAG_MINOR))
            scoutImproveLabel(label, 0, 0);
        if (label->m_firstRegion > 0) {
            unsigned state = hasOption(label->m_options, SCOUT_LABEL_STATE);

            queueDetour(label, parent,
                        state == SCOUT_LABEL_LIMITED || state == SCOUT_LABEL_PASSED ? label->m_limit : 0,
                        label->m_firstRegion, label->m_lastRegion);
        }
    }
    scoutUpdatePriority(label);
    if (label->m_children) {
        s_depth++;
        if (s_depth > MAX_DEPTH)
            longjmp(s_errorContext, ERROR_DEPTH);
        scoutPassCosts(label);
        s_depth--;
    }
}
