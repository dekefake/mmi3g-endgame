/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmMemory.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textNoBlock[] __asm__("s_0988856c");

struct SBlockState {
    int m_0[6];
    char m_state;
};

void disableMemoryBlock(SMemoryBlock *block) __asm__("FUN_08eae588");
void disableMemoryBlock(SMemoryBlock *block)
{
    if (!block)
        reportMessage(errorTraceData, textNoBlock, -1, 265);
    else
        ((SBlockState *)block)->m_state = 3;
}
