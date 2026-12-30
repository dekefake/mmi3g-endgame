/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmMemory.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textNoBlock[] __asm__("s_09888890");

struct SBlockPointers {
    void *m_current;
    void *m_first;
};

void resetData(SMemoryBlock *block) __asm__("FUN_08eae854");
void resetData(SMemoryBlock *block)
{
    if (!block) {
        reportMessage(errorTraceData, textNoBlock, -1, 544);
        return;
    }
    SBlockPointers *pointers = (SBlockPointers *)block;
    pointers->m_current = pointers->m_first;
    restoreChecksum(block);
}
