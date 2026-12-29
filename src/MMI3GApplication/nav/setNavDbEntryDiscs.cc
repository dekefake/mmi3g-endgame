/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "cdmNavDbDriver.h"

void setNavDbDiscs(int index) __asm__("FUN_08e950d4");
void clearFileHandle(void *file, void *driver) __asm__("FUN_08e9936c");

void setNavDbEntryDiscs(SNavDbEntry *entry, int discs) __asm__("FUN_08e97098");
void setNavDbEntryDiscs(SNavDbEntry *entry, int discs)
{
    setNavDbDiscs(*(const int *)entry);
    if (!discs)
        clearFileHandle((char *)entry + 84, 0);
}
