/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "navLists.h"
#include "CISPos.h"

extern SPosTrace g_errorLog __asm__("d_09a5b6a4");
extern const char textDFileQPlatformMostdevCollectNavsubsystem[] __asm__("s_09883894");

int getChunkCount(const SChunkList *list) __asm__("FUN_08ea92a0");
int getChunkCount(const SChunkList *list)
{
    int result;
    if (!list) {
        navTrace(&g_errorLog, textDFileQPlatformMostdevCollectNavsubsystem, -1, 312);
        result = -1;
    } else {
        result = list->m_count;
    }
    return result;
}
