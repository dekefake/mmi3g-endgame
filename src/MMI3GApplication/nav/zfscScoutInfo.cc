/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

enum { SCOUT_COUNT = 25, SCOUT_CLASS = 0x7f };

enum EScoutClass {
    SCOUT_CLASS_EXTRA_REQUEST = 9,
    SCOUT_CLASS_EXTRA_RUNNING = 10,
    SCOUT_CLASS_SCOUT2_RUNNING = 18
};

enum EScoutOrder {
    SCOUT_SAME = 1,
    SCOUT_LATER = 2,
    SCOUT_EARLIER = 4
};

extern const unsigned char scoutFlags[] __asm__("d_0945fc38");
extern const char *const scoutNames[] __asm__("d_09460f18");
extern int currentScout __asm__("d_09cb05d4");
extern const char s_illegalScout[] __asm__("s_09460758");
extern const char s_unknownCaller[] __asm__("d_094607ec");
extern const char s_scoutInfoIllegal[] __asm__("s_094607f0");
extern const char s_extraScoutRunning[] __asm__("s_09460c04");
extern const char s_extraScoutRequest[] __asm__("s_09460c20");
extern const char s_scout2Running[] __asm__("s_09460c38");
extern const char s_compareIllegal[] __asm__("s_09460c8c");

const char *scoutName(unsigned scout) __asm__("FUN_082a2bb0");
int zfsc_check_scout(unsigned scout, const char *caller) __asm__("FUN_082a2d78");
int zfsc_extra_scout_running() __asm__("FUN_082a37d4");
int zfsc_extra_scout_req() __asm__("FUN_082a3814");
int zfsc_scout2_running() __asm__("FUN_082a3854");
int scout_info_compare(int scout) __asm__("FUN_082a3974");

const char *scoutName(unsigned scout)
{
    if (scout >= SCOUT_COUNT)
        return s_illegalScout;
    return scoutNames[scout];
}

int zfsc_check_scout(unsigned scout, const char *caller)
{
    if (scout < SCOUT_COUNT)
        return 1;
    rgTrace(&traceWarning, s_scoutInfoIllegal, caller ? caller : s_unknownCaller, scout);
    return 0;
}

int zfsc_extra_scout_running()
{
    if (!zfsc_check_scout(currentScout, s_extraScoutRunning))
        return 0;
    return (scoutFlags[currentScout] & SCOUT_CLASS) == SCOUT_CLASS_EXTRA_RUNNING;
}

int zfsc_extra_scout_req()
{
    if (!zfsc_check_scout(currentScout, s_extraScoutRequest))
        return 0;
    return (scoutFlags[currentScout] & SCOUT_CLASS) == SCOUT_CLASS_EXTRA_REQUEST;
}

int zfsc_scout2_running()
{
    if (!zfsc_check_scout(currentScout, s_scout2Running))
        return 0;
    return (scoutFlags[currentScout] & SCOUT_CLASS) == SCOUT_CLASS_SCOUT2_RUNNING;
}

int scout_info_compare(int scout)
{
    int order;
    if (currentScout < scout)
        order = SCOUT_LATER;
    else if (currentScout > scout)
        order = SCOUT_EARLIER;
    else
        order = SCOUT_SAME;
    if ((unsigned)scout >= SCOUT_COUNT || (unsigned)currentScout >= SCOUT_COUNT)
        rgTrace(&traceWarning, s_compareIllegal, currentScout, scout);
    return order;
}
