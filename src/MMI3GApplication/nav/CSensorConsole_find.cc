/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorPhalanx.h"

int compareNames(const char *first, const char *second) __asm__("FUN_08e7c9e4");

int CSensorConsole::find(const char *name, char **value)
{
    first();
    char *nextName;
    char *nextValue;
    while (next(nextName, nextValue)) {
        if (!compareNames(name, nextName)) {
            *value = nextValue;
            return 1;
        }
    }
    return 0;
}
