/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication */
#include "nav/dbmMemory.h"

struct SRelocationStep {
    int m_count;
    SMemoryBlock *m_current;
    SMemoryBlock *m_last;
    int m_offset;
};

extern const CNavTraceChannel traceNavError __asm__("d_09a5b6a4");
extern const CNavTraceChannel traceDbmWarning __asm__("d_09a5be58");

void memoryRange(char **low, char **high) __asm__("FUN_08ebde60");
void initRelocation(SRelocationStep *step, SMemoryBlock *first, SMemoryBlock *last, int offset)
    __asm__("FUN_08ec56fc");
SMemoryBlock *nextRelocated(SRelocationStep *step) __asm__("FUN_08ec5790");
char *relocate(void *address, int offset) __asm__("FUN_08ec5778");
void traceRelocated(const char *text, const SMemoryBlock *block, int offset) __asm__("FUN_08ec58c0");
int checkRelocatedCrc(const SMemoryBlock *block, int offset) __asm__("FUN_08ec5d2c");
int checkRelocatedData(SNavDatabase *data, int offset) __asm__("FUN_08ec60c8");

enum {
    ERROR_RANGE = -1,
    ERROR_SIZE = -2,
    ERROR_NOT_INITIALIZED = -3,
    ERROR_OFFSET = -4,
    ERROR_BLOCK_OUTSIDE = -5,
    ERROR_BLOCK_UNALIGNED = -6,
    ERROR_DATA_OUTSIDE = -7,
    ERROR_DATA_UNALIGNED = -8,
    ERROR_NEXT_OUTSIDE = -9,
    ERROR_NEXT_UNALIGNED = -10,
    ALIGNMENT_MASK = 3
};

extern const char s_blockUnaligned[] __asm__("s_0989b394");
extern const char s_memoryNull[] __asm__("s_0989b41c");
extern const char s_memoryNullBlock[] __asm__("s_0989b494");
extern const char s_dataOutside[] __asm__("s_0989b534");
extern const char s_dataOutsideBlock[] __asm__("s_0989b5bc");
extern const char s_dataUnaligned[] __asm__("s_0989b5d4");
extern const char s_noRange[] __asm__("s_0989b658");
extern const char s_badData[] __asm__("s_0989b700");
extern const char s_badSize[] __asm__("s_0989b798");
extern const char s_notInitialized[] __asm__("s_0989b828");
extern const char s_badOffset[] __asm__("s_0989b8b8");
extern const char s_blockOutside[] __asm__("s_0989b938");
extern const char s_outOfOrder[] __asm__("s_0989b9c0");
extern const char s_outOfOrderBlock[] __asm__("s_0989ba40");
extern const char s_crcFailed[] __asm__("s_0989ba54");
extern const char s_crcFailedBlock[] __asm__("s_0989bad0");
extern const char s_nextOutside[] __asm__("s_0989bae0");
extern const char s_nextOutsideBlock[] __asm__("s_0989baf8");
extern const char s_errorsFound[] __asm__("s_0989bb0c");
extern const char s_dataUnalignedBlock[] __asm__("s_0989bb88");
extern const char s_nextUnaligned[] __asm__("s_0989bb9c");
extern const char s_nextUnalignedBlock[] __asm__("s_0989bbb4");

int isDataValid(const SNavDatabase *data) __asm__("FUN_08ebdfe4");
int relocationOffset(const SNavDatabase *data, int *offset) __asm__("FUN_08ebdf04");

static inline int isUnaligned(const char *address)
{
    return (int)address & ALIGNMENT_MASK;
}

static inline int isOutside(const SNavDatabase *data, const char *address, int offset)
{
    return address < data->m_memory.m_head.m_data + offset || address > data->m_memory.m_tail.m_data + offset;
}

int checkRelocatedData(SNavDatabase *data, int offset) __asm__("FUN_08ec60c8");

int checkRelocatedData(SNavDatabase *data, int offset)
{
    SRelocationStep step;
    char *low;
    char *high;
    int expected;
    int result;
    short errorCount;
    char *end;
    SMemoryBlock *block;
    bool isDone = false;
    memoryRange(&low, &high);
    if (!low || !high) {
        result = ERROR_RANGE;
        navTrace(traceNavError, s_noRange, result, 137);
    } else {
        if ((char *)data != low) {
            result = ERROR_RANGE;
            navTrace(traceNavError, s_badData, result, 144, data, low);
            goto failed;
        }
        if (high - (char *)data != data->m_memory.m_tail.m_data - data->m_memory.m_head.m_data) {
            result = ERROR_SIZE;
            navTrace(traceNavError, s_badSize, result, 153);
        } else if (isDataValid(data) <= 0 || relocationOffset(data, &expected) <= 0) {
            result = ERROR_NOT_INITIALIZED;
            navTrace(traceNavError, s_notInitialized, result, 160);
        } else {
            if (expected != offset) {
                result = ERROR_OFFSET;
                navTrace(traceNavError, s_badOffset, result, 167);
                goto failed;
            }
            if (!offset)
                return 0;
            errorCount = 0;
            end = low;
            initRelocation(&step, &data->m_memory.m_head, &data->m_memory.m_tail, offset);
            while ((block = nextRelocated(&step))) {
                if (isOutside(data, (char *)block, step.m_offset)) {
                    result = ERROR_BLOCK_OUTSIDE;
                    navTrace(traceNavError, s_blockOutside, result, 189, block);
                    goto failed;
                }
                if (isUnaligned((char *)block)) {
                    isDone = true;
                    break;
                }
                if (!block->m_memory) {
                    navTrace(traceNavError, s_memoryNull, -1, 203);
                    traceRelocated(s_memoryNullBlock, block, step.m_offset);
                    errorCount++;
                }
                if (block->m_memory + step.m_offset < end || block->m_size < 0 ||
                    block->m_memory + block->m_size + step.m_offset > data->m_memory.m_tail.m_data) {
                    navTrace(traceNavError, s_outOfOrder, -1, 211);
                    traceRelocated(s_outOfOrderBlock, block, step.m_offset);
                    errorCount++;
                }
                if (block->m_data) {
                    if (block->m_data < block->m_memory || block->m_data > block->m_memory + block->m_size) {
                        result = ERROR_DATA_OUTSIDE;
                        navTrace(traceNavError, s_dataOutside, -1, 221, relocate(block->m_data, step.m_offset));
                        traceRelocated(s_dataOutsideBlock, block, step.m_offset);
                        goto failed;
                    }
                    if (isUnaligned(block->m_data + step.m_offset)) {
                        result = ERROR_DATA_UNALIGNED;
                        navTrace(traceNavError, s_dataUnaligned, -1, 230, relocate(block->m_data, step.m_offset));
                        traceRelocated(s_dataUnalignedBlock, block, step.m_offset);
                        goto failed;
                    }
                }
                int crcError = checkRelocatedCrc(block, step.m_offset);
                if (crcError) {
                    navTrace(traceNavError, s_crcFailed, crcError, 239);
                    traceRelocated(s_crcFailedBlock, block, step.m_offset);
                    errorCount++;
                }
                char *next = (char *)block->m_next;
                if (next) {
                    if (next < data->m_memory.m_head.m_data || next > data->m_memory.m_tail.m_data) {
                        result = ERROR_NEXT_OUTSIDE;
                        navTrace(traceDbmWarning, s_nextOutside, relocate(next, step.m_offset));
                        traceRelocated(s_nextOutsideBlock, block, step.m_offset);
                        goto failed;
                    }
                    int shift = step.m_offset;
                    if (isUnaligned(next)) {
                        result = ERROR_NEXT_UNALIGNED;
                        navTrace(traceDbmWarning, s_nextUnaligned, relocate(next, shift));
                        traceRelocated(s_nextUnalignedBlock, block, step.m_offset);
                        goto failed;
                    }
                }
                end = block->m_memory + block->m_size + step.m_offset;
            }
            if (!isDone) {
                if (!errorCount)
                    return 0;
                result = ERROR_OFFSET;
                navTrace(traceNavError, s_errorsFound, result, 276, errorCount);
            } else {
                result = ERROR_BLOCK_UNALIGNED;
                navTrace(traceNavError, s_blockUnaligned, result, 196, block);
            }
        }
    }
failed:
    return result;
}
