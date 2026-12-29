/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGAMFMTunerConfig.h"

int indexOfRegion(const void *regions, const int *region) __asm__("FUN_0834c3c0");

int CGAMFMTunerConfig::hasRegion(const int &region) const
{
    int key = region;
    return indexOfRegion((const char *)this + 312, &key) != -1;
}
