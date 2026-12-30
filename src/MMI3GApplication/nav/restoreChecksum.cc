/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmMemory.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textNoBlock[] __asm__("s_098886fc");

struct SBlockState {
    int m_0[5];
    int m_checksum;
    char m_state;
};

struct SBlockDatabase {
    int m_0[3578];
    SBlockState m_block;
};

extern SBlockDatabase *blockDatabase __asm__("d_09a5be94");
int isDatabaseBlock(const SMemoryBlock *block) __asm__("FUN_08eae3e4");

void restoreChecksum(SMemoryBlock *block) __asm__("FUN_08eae668");
void restoreChecksum(SMemoryBlock *block)
{
    SBlockState *state = (SBlockState *)block;
    if (!state) {
        reportMessage(errorTraceData, textNoBlock, -1, 343);
        return;
    }
    if (state->m_state == 1)
        state->m_state = 2;
    if (isDatabaseBlock(block)) {
        if (blockDatabase)
            restoreChecksum((SMemoryBlock *)&blockDatabase->m_block);
    }
}
