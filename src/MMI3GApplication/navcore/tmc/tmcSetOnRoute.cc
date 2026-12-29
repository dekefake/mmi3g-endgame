/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcDataManager.h"

int tmcSetOnRoute(TmcMessageStorage *storage, unsigned storageId, int onRoute) __asm__("FUN_08d65af4");
int tmcSetOnRoute(TmcMessageStorage *storage, unsigned storageId, int onRoute)
{
    int result;
    TmcStoredMessage *value = tmcMessageAt(storage, storageId);
    if (!value) {
        result = 0;
    } else {
        tmcClearOnRoute(storage, value, onRoute);
        result = 1;
    }
    return result;
}
