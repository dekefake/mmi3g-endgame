/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/navcore/scout */
#include "scoutTree.h"

enum {
    MODE_JOINED = 4,
    LABEL_CHANGING = 0x40000000,
    FLAG_MINOR = 0x100,
    SCOUT_BRANCHES = 2250,
    SCOUT_DEPTH = 400,
    SCOUT_ERROR_PARENT = 14,
    SCOUT_ERROR_BRANCH_COUNT = 21,
    SCOUT_ERROR_DEPTH = 39
};

extern ScoutQueue *s_openQueue __asm__("d_09c43e50");
extern char s_isBackward __asm__("d_09c43f38");
extern int s_regionMode __asm__("d_09c454fc");
extern short s_depth __asm__("d_09c452bc");

void scoutImproveLabel(ScoutLabel *label, int remaining, int count) __asm__("FUN_08239730");
int scoutIsCheaper(const ScoutLabel *label, int cost, const ScoutLabel *other) __asm__("FUN_08240130");
void scoutUpdatePriority(ScoutLabel *label) __asm__("FUN_082408fc");
ScoutLabel *scoutJoinTraffic(ScoutLabel *label, const ScoutTraffic *traffic) __asm__("FUN_08241b3c");
void scoutSortQueue(ScoutQueue *queue) __asm__("FUN_08245dec");
void scoutAttachLabel(ScoutLabel *parent, ScoutLabel *label) __asm__("FUN_082492dc");
void scoutMoveBranch(ScoutLabel *label, ScoutLabel *branch, int cost, int limit) __asm__("FUN_082498e8");
void scoutPassCosts(ScoutLabel *label) __asm__("FUN_08242074");

static __inline__ void setState(ScoutLabel *label, unsigned state)
{
    label->m_state = state >> 9;
}

static __inline__ void dequeue(ScoutLabel *label)
{
    if (hasOption(label->m_flags, SCOUT_LABEL_QUEUED))
        scoutRemoveLabel(s_openQueue, label);
    else if (hasOption(label->m_flags, SCOUT_LABEL_WAITING))
        scoutRemoveWaiting(s_openQueue, label);
}

static __inline__ int hasBranch(const ScoutLabel *first, const ScoutLabel *searched)
{
    const ScoutLabel *branch;

    for (branch = first; branch; branch = branch->m_sibling) {
        if (branch == searched)
            return 1;
    }
    return 0;
}

static __inline__ void detachBranch(ScoutLabel *label, ScoutLabel *branch)
{
    ScoutLabel *unused;

    label->m_options |= LABEL_CHANGING;
    unused = scoutDetachBranch(label, branch);
    if (unused)
        scoutFreeLabel(unused, 1);
}

void scoutPassCosts(ScoutLabel *label)
{
    int count = 0;
    ScoutLabel *branch;
    ScoutLabel *next;
    ScoutLabel *nested;

    if (!label || label->m_kind != SCOUT_LABEL_OPEN)
        longjmp(s_errorContext, SCOUT_ERROR_PARENT);
    branch = label->m_children;
    while (branch) {
        next = branch->m_sibling;
        nested = 0;
        if (++count > SCOUT_BRANCHES)
            longjmp(s_errorContext, SCOUT_ERROR_BRANCH_COUNT);
        switch (branch->m_kind) {
        case SCOUT_LABEL_OPEN:
            if (branch->m_isBackward != label->m_isBackward)
                continue;
            branch->m_cost = label->m_reserved40 + label->m_costOffset + label->m_cost;
            branch->m_turnCost = label->m_penalty + label->m_startCost + label->m_turnCost;
            branch->m_depth = label->m_depth + 1;
            scoutUpdatePriority(branch);
            if (s_regionMode != MODE_JOINED && hasOption(branch->m_flags, FLAG_MINOR)) {
                scoutImproveLabel(branch, 0, 0);
                __asm__("");
                __asm__("" : "+r"(branch));
            }
            if (!(branch->m_options & SCOUT_LABEL_STATE)) {
                dequeue(branch);
                setState(branch, SCOUT_LABEL_NEW);
                scoutInsertLabel(s_openQueue, branch);
            } else if (next) {
                s_depth++;
                if (s_depth > SCOUT_DEPTH)
                    longjmp(s_errorContext, SCOUT_ERROR_DEPTH);
                scoutPassCosts(branch);
                s_depth--;
            } else {
                nested = branch;
            }
            break;
        case SCOUT_LABEL_TRAFFIC: {
            ScoutTraffic *const traffic = (ScoutTraffic *)branch;
            register const int known __asm__("r3") = traffic->m_cost;
            register const int cost __asm__("r2") =
                label->m_reserved40 + label->m_costOffset + label->m_cost + traffic->m_costOffset;

            if ((s_regionMode != MODE_JOINED) & (cost < known)) {
                ScoutLabel *const found = scoutFindLabel(s_isBackward, traffic->m_target, traffic->m_segment);
                if (found) {
                    if (scoutIsCheaper(label, traffic->m_costOffset, found)) {
                        detachBranch(label, branch);
                        scoutMoveBranch(label, found, traffic->m_costOffset, traffic->m_startCost);
                        label->m_options &= ~LABEL_CHANGING;
                        scoutUpdatePriority(found);
                        scoutSortQueue(s_openQueue);
                    } else {
                        traffic->m_cost = found->m_cost + found->m_costOffset;
                    }
                } else {
                    ScoutLabel *const joined = scoutJoinTraffic(label, traffic);
                    if (joined) {
                        detachBranch(label, branch);
                        if ((label->m_options & SCOUT_LABEL_STATE) == 0xc00 && label->m_reserved136 > 0) {
                            setState(joined, 0xc00);
                            joined->m_reserved136 = label->m_reserved136 - 1;
                        } else if ((label->m_options & SCOUT_LABEL_STATE) == 0xa00 && label->m_reserved136 > 0) {
                            setState(joined, 0xa00);
                            joined->m_reserved136 = label->m_reserved136 - 1;
                        } else {
                            setState(joined, SCOUT_LABEL_NEW);
                        }
                        joined->m_isMinor = label->m_isMinor;
                        scoutAttachLabel(label, joined);
                        label->m_options &= ~LABEL_CHANGING;
                        scoutInsertLabel(s_openQueue, joined);
                    }
                }
            }
            break;
        }
        }
        if (nested) {
            label = nested;
            branch = label->m_children;
            continue;
        }
        branch = next;
        if (next) {
            register ScoutLabel *const first __asm__("r0") = label->m_children;
            int isAttached = hasBranch(first, next);

            __asm__("" : "+r"(isAttached));
            branch = first;
            if (isAttached)
                branch = next;
        }
        __asm__("" : "+r"(branch));
    }
}
