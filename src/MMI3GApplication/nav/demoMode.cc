/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

struct SRouteOwner {
    int m_0[23];
    int m_modes[9];
};

struct SDemoOptions {
    int m_0[2];
    int m_isDemo;
};


extern const char s_demoOn[] __asm__("s_0945c808");
extern const char s_demoOff[] __asm__("s_0945c81c");
extern short vehicleSpeed __asm__("d_09cafe8c");

SDemoOptions *demoOptions() __asm__("FUN_0829a3ec");
int simulateMatch(SDemoOptions *options, void *match) __asm__("FUN_0829a484");
int simulateDrivePosition(SDemoOptions *options, void *position) __asm__("FUN_0829a4d4");

void setDemoMode(SDemoOptions *options, int isDemo, int first, int second) __asm__("FUN_082991b8");
int simulatePosition(void *match, void *position) __asm__("FUN_0829a528");
int routeMode(const SRouteOwner *owner, int kind) __asm__("FUN_0829ac84");
int currentSpeed() __asm__("FUN_0829d4d4");

void setDemoMode(SDemoOptions *options, int isDemo, int first, int second)
{
    if (isDemo == options->m_isDemo)
        return;
    if (isDemo)
        rgTrace(&traceInfo, s_demoOn, first, second);
    else
        rgTrace(&traceInfo, s_demoOff, first);
    options->m_isDemo = isDemo;
}

int simulatePosition(void *match, void *position)
{
    if (simulateMatch(demoOptions(), match) && simulateDrivePosition(demoOptions(), position))
        return 0;
    return -1;
}

int routeMode(const SRouteOwner *owner, int kind)
{
    unsigned index = kind - 1;
    if (index > 8)
        return -1;
    return owner->m_modes[index];
}

int currentSpeed()
{
    if (demoOptions()->m_isDemo)
        return 0;
    return vehicleSpeed;
}
