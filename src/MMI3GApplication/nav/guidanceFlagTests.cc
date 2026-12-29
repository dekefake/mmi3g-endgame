/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SHeading {
    unsigned int m_value;
};

struct SJunctionArm {
    int m_way;
    int m_side;
    int m_kind;
    int m_isClosed;
};

enum { HEADING_BITS = 0x7ffe };

int isHeadingValid(const SHeading *heading) __asm__("FUN_08289a7c");
int isArmHidden(const SJunctionArm *arm) __asm__("FUN_0828b1f4");
int hasStepFlag(const char *flags, int flag) __asm__("FUN_0828b3e2");
int hasIntervalFlag(const char *flags, int flag) __asm__("FUN_0828b5a4");
int hasDirection(const char *directions, int direction) __asm__("FUN_082e81ec");

int isHeadingValid(const SHeading *heading)
{
    return (heading->m_value & HEADING_BITS) != 0;
}

int isArmHidden(const SJunctionArm *arm)
{
    return arm->m_isClosed && !arm->m_side;
}

int hasStepFlag(const char *flags, int flag)
{
    unsigned char mask = flag;
    return (mask & *flags) != 0;
}

int hasIntervalFlag(const char *flags, int flag)
{
    unsigned char mask = flag;
    return (mask & *flags) != 0;
}

int hasDirection(const char *directions, int direction)
{
    unsigned char mask = direction;
    return (mask & *directions) != 0;
}
