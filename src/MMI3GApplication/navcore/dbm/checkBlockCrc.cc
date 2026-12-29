/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore */
#include "dbmBlockMemory.h"
#include "dbmTrace.h"

extern STraceChannel g_errorLog __asm__("d_09a5b6a4");
extern const char textDFileQPlatformMostdevCollectNavsubsystem[] __asm__("s_098885f4");

void checkBlockCrc(SMemoryBlock *block, unsigned crc) __asm__("FUN_08eae5c0");
void checkBlockCrc(SMemoryBlock *block, unsigned crc)
{
    if (!block) {
        dbmTrace(&g_errorLog, textDFileQPlatformMostdevCollectNavsubsystem, -1, 283);
        return;
    }
    block->m_unknown20 = crc;
    if (block->m_isLocked != 3)
        block->m_isLocked = 0;
}
