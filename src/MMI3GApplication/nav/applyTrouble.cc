/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -fno-rerun-cse-after-loop */
#include "scoutError.h"

extern const char s_troubleError[] __asm__("s_09426e5c");

struct CTroubleBranch {
    unsigned short m_type : 3;
    unsigned short m_unused : 8;
    unsigned short m_level : 3;
    unsigned short m_unused2 : 2;
    unsigned short m_isReverse : 1;
    unsigned short m_unused3 : 15;
    int m_values[3];
    int m_way;
};

struct CTroubleBranches {
    signed char m_count;
    CTroubleBranch m_branches[32];

    const CTroubleBranch &at(int index) const
    {
        return m_branches[index];
    }
};

int readWayFlags(int way, short *isForward, short *isBackward, short *isRamp, short *type) __asm__("FUN_08239270");
int getNextTroubleWay(int way, short *isOpen, short *isOpenBackward, short *isRamp, short *minimum)
    __asm__("FUN_08239304");
int readBranches(int way, int isReverse, CTroubleBranches *branches) __asm__("FUN_08273434");
int applyLevel(int way, int other, int level) __asm__("FUN_08247304");
void applyTrouble(int way) __asm__("FUN_08239474");

void applyTrouble(int way)
{
    short limit = 8;
    short rampLimit = 8;
    short isForward;
    short isBackward;
    short type;
    short minimum = 8;
    short isRamp;
    int count = 0;
    CTroubleBranches branches;
    int next = readWayFlags(way, &isForward, &isBackward, &isRamp, &type);
    while (next && limit > type && minimum > type) {
        short *level = isRamp ? &rampLimit : &limit;
        if (count++ > 10000) {
            SCOUT_ERROR(s_troubleError, 24, 330);
            return;
        }
        if (((isForward != 0) & (next != way)) != 0) {
            if (readBranches(next & 0xffff7ffe, next & 1, &branches))
                return;
            for (int i = 0; i < branches.m_count; i++) {
                if ((branches.m_branches + i)->m_type == 7) {
                    int value = branches.m_branches[i].m_level;
                    if (value < *level)
                        *level = value;
                }
            }
        }
        if (isBackward) {
            int unused = next & 2;
            int isFailed = unused >> 2;
            int best = *level;
            if (readBranches(next & 0xffff7ffe, next & 1 ^ 1, &branches))
                return;
            int i = 0;
            if (i < branches.m_count) {
                do {
                    if ((branches.m_branches + i)->m_type == 7) {
                        int value = branches.at(i).m_level;
                        if (value < *level) {
                            if (!applyLevel(branches.m_branches[i].m_way | (branches.m_branches[i].m_isReverse ^ 1), next,
                                            value))
                                isFailed = 1;
                            if (branches.at(i).m_level < best)
                                best = branches.at(i).m_level;
                        }
                    }
                } while (++i < branches.m_count);
                if (isFailed)
                    return;
            }
            *level = best;
        }
        next = getNextTroubleWay(next, &isForward, &isBackward, &isRamp, &minimum);
    }
}
