/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcDataManager.h"

struct TmcMessageName {
    int m_reserved[3];
    unsigned m_messageId;
};

TmcMessageStorage *tmcMessageStorage() __asm__("FUN_08258c3c");
unsigned tmcIdOf(TmcMessageStorage *storage, unsigned storageId) __asm__("FUN_080fafd8");
unsigned tmcFindActiveMessage(TmcMessageName name) __asm__("FUN_08258f50");

unsigned tmcFindActiveMessage(TmcMessageName name)
{
    unsigned storageId = tmcFindMessage(tmcMessageStorage(), TMC_LIST_ACTIVE, name.m_messageId);
    return tmcIdOf(tmcMessageStorage(), storageId);
}
