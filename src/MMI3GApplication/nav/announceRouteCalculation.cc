/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CManeuverResult.h"

void *currentProfile() __asm__("FUN_0829b208");
int isAnnouncementEnabled(void *profile) __asm__("FUN_0829b41e");
void sayRouteCalculation(int reason) __asm__("FUN_082a677c");

void announceRouteCalculation(int reason) __asm__("FUN_082a67ec");
void announceRouteCalculation(int reason)
{
    if (isAnnouncementEnabled(currentProfile()))
        sayRouteCalculation(reason);
}
