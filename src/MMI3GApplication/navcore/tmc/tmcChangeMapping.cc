/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcSourceList.h"

int tmcChangeMapping(TmcSourceList *list, const TmcSourceMapping *mapping) __asm__("FUN_08257564");
int tmcChangeMapping(TmcSourceList *list, const TmcSourceMapping *mapping)
{
    return tmcStoreMapping(list, mapping, 0) != 0;
}
