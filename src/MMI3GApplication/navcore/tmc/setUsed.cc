/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcMessageStorage.h"
#include "tmcDataManager.h"

int setUsed(TmcMessageStorage *storage, unsigned storageId, int used) __asm__("FUN_08d659a0");
int setUsed(TmcMessageStorage *storage, unsigned storageId, int used)
{
    int result;
    TmcStoredMessage *value = tmcMessageAt(storage, storageId);
    if (!value) {
        result = 0;
    } else {
        value->m_used = used;
        result = 1;
    }
    return result;
}
