/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: memset=0x0804b7cc memcpy=0x08049910 _ZN11SPassedWaysC1Ev=0x082c9408 _ZN11SPassedWaysD1Ev=0x082c8e1c */
#include "zfCounterWays.h"

extern "C" void *memset(void *target, int value, unsigned int size);
extern "C" void *memcpy(void *target, const void *source, unsigned int size);

struct SVectorFlags {
    SVectorFlags() { memset(this, 0, sizeof(*this)); }
    unsigned int m_class : 3;
    unsigned int m_access : 2;
    unsigned int m_5 : 3;
    unsigned int m_level : 2;
    unsigned int m_kind : 3;
};
struct SPassedWays {
    SPassedWays();
    ~SPassedWays();
    int m_0[202];
};
struct SCounterWalk {
    SVectorFlags m_flags;
    SPassedWays m_passed;
};
struct SCounterWayList {
    short m_count;
    char m_2[2];
    SCrossTree m_tree;
    int m_isMinorSkipped;
    int m_isPrivateUsed;
    int m_isRampUsed;
    int m_isMinorUsed;
};

extern int s_databaseTrace[] __asm__("d_09cb7b84");
extern const char calcEingvec[] __asm__("s_094686b8");

int readWayTree(int way, int isForward, SCrossTree *tree) __asm__("FUN_0829bb30");
short rotateHeading(void *self, short heading, short from, short to) __asm__("FUN_082c8cb8");
int isPassed(SPassedWays *ways, const SCrossWay *way) __asm__("FUN_082c91a0");
int headingDifference(short left, short right) __asm__("FUN_08e80d30");
int searchCounterWay(SCounterWayList *self, SCross *cross, int mode, int depth, int way, signed char isBackward, int *result) __asm__("FUN_082ca098");

static inline int isOutside(int sum)
{
    return sum >= -150 || sum <= -230;
}
static inline int isOther(int kind)
{
    return kind != 1024 && kind != 3072;
}
static inline int classOf(const SCrossWay *way)
{
    return way->m_flags & 7168;
}
static inline int isClosed(const SCrossWay *way)
{
    return (int)((way->m_flags >> 3) & 3) - way->m_isForward != 1;
}

int searchCounterWay(SCounterWayList *self, SCross *cross, int mode, int depth, int way, signed char isBackward, int *result)
{
    int isMinor;
    int best;
    short i;
    int bestTurn;
    short heading;
    int bestLevel;
    short firstHeading = 0;
    short skip = 0;
    if (mode == 3) {
        skip = 1;
        mode = 0;
    }
    isMinor = -1;
    *result = 0;
    int next = way;
    signed char isForward = isBackward;
    short sum = 0;
    SCounterWalk walk;
    const SCrossWay *found;
    do {
        if (readWayTree(next, isForward, &self->m_tree)) {
            rgTrace(s_databaseTrace, calcEingvec);
            return -16;
        }
        if ((next == way) & (isForward == isBackward)) {
            memcpy(&walk.m_flags, &self->m_tree.m_flags, 4);
            firstHeading = self->m_tree.m_heading;
        }
        best = -1;
        bestTurn = 0;
        heading = self->m_tree.m_heading;
        bestLevel = 0;
        if (isMinor < 0)
            isMinor = (self->m_tree.m_flags & 7) > 4;
        const SCrossWay *other = self->m_tree.m_ways;
        for (i = 0; i < self->m_tree.m_count; i++, other++) {
            if (other->m_id == next)
                continue;
            if (isPassed(&walk.m_passed, other) || other->m_id == way)
                continue;
            int level = (other->m_flags >> 8) & 3;
            if (self->m_isRampUsed && isSet(other->m_20, 0x1400000))
                level = 1;
            if (!isMinor) {
                if (!level && (other->m_flags & 7) > 4)
                    continue;
            }
            if ((level == 0) & (skip > 0)) {
                skip--;
                continue;
            }
            int turn = rotateHeading(self, 0, heading, other->m_heading);
            if (best < 0) {
                best = i;
                bestTurn = turn;
                bestLevel = level;
            } else if (isSet(cross->m_next.m_28, 256)) {
                if (turn > bestTurn) {
                    best = i;
                    bestTurn = turn;
                    bestLevel = level;
                }
            } else if (turn < bestTurn) {
                best = i;
                bestTurn = turn;
                bestLevel = level;
            }
        }
        if (best < 0)
            return -1;
        found = &self->m_tree.m_ways[best];
        next = found->m_id;
        isForward = self->m_tree.m_ways[best].m_isForward;
        sum = rotateHeading(self, sum, heading, self->m_tree.m_ways[best].m_heading);
    } while (bestLevel);
    if ((int)((found->m_flags >> 3) & 3) - found->m_isForward != 1)
        return -3;
    int kind;
    switch (mode) {
    case 0:
    case 3:
        kind = classOf(&self->m_tree.m_ways[best]);
        if (isOther(kind)) {
            if (kind)
                return -3;
        }
        if (isSet(cross->m_next.m_28, 256)) {
            if (sum <= 60)
                return -2;
        } else if (sum >= -60) {
            return -2;
        }
        break;
    case 1:
        kind = classOf(&self->m_tree.m_ways[best]);
        if (isOther(kind)) {
            if (kind) {
                if (kind != 5120)
                    return -3;
            }
        }
        if (isSet(cross->m_next.m_28, 256)) {
            if (sum <= 60)
                return -2;
        } else if (sum >= -60) {
            return -2;
        }
        break;
    case 2:
        if (isSet(cross->m_next.m_28, 256)) {
            if (sum <= 150 || sum >= 230)
                return -2;
        } else if (isOutside(sum)) {
            return -2;
        }
        break;
    }
    i = 0;
    if ((self->m_tree.m_ways[best].m_flags & 7) == walk.m_flags.m_class)
        i++;
    if (((self->m_tree.m_ways[best].m_flags >> 10) & 7) == walk.m_flags.m_kind)
        i++;
    if (i < depth)
        return -4;
    if (self->m_isRampUsed && headingDifference(firstHeading, self->m_tree.m_ways[best].m_heading) <= 59)
        return -5;
    *result = self->m_tree.m_ways[best].m_id;
    return 0;
}
