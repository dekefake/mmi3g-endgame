/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09885bf8 */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel dbmNotice __asm__("d_09a5be28");

struct SMemoryBlock;

struct SMemoryRange {
    SMemoryBlock *m_first;
    SMemoryBlock *m_last;
};

struct SMemoryCursor {
    int m_data[5];
};

SMemoryBlock *getFirstBlock(SMemoryCursor *cursor, SMemoryBlock *first, SMemoryBlock *last, int count) __asm__("FUN_08eadf18");
SMemoryBlock *getNextBlock(SMemoryCursor *cursor) __asm__("FUN_08eadf58");
void updateBlockCrc(SMemoryBlock *block) __asm__("FUN_08eaefa0");

int updateRangeChecksum(SMemoryRange *range) __asm__("FUN_08eaaf48");

int updateRangeChecksum(SMemoryRange *range)
{
    if (range == 0) {
        navTrace(dbmNotice, "dbm_tlp_crc_update: htp is 0.");
        return -1;
    }
    SMemoryCursor cursor;
    SMemoryBlock *block = getFirstBlock(&cursor, range->m_first, range->m_last, 100);
    if (block == 0)
        return -2;
    do {
        if (range->m_first != block)
            updateBlockCrc(block);
        block = getNextBlock(&cursor);
    } while (range->m_last != block);
    updateBlockCrc(range->m_first);
    return 0;
}
