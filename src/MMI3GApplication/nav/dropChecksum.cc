/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmMemory.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textNoBlock[] __asm__("s_09888678");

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

void dropChecksum(SMemoryBlock *block) __asm__("FUN_08eae600");
void dropChecksum(SMemoryBlock *block)
{
    SBlockState *state = (SBlockState *)block;
    if (!state) {
        reportMessage(errorTraceData, textNoBlock, -1, 309);
        return;
    }
    if (state->m_state != 3) {
        state->m_state = 1;
        state->m_checksum = 0;
    }
    if (isDatabaseBlock(block)) {
        if (blockDatabase)
            dropChecksum((SMemoryBlock *)&blockDatabase->m_block);
    }
}
