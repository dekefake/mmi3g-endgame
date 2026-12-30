/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDiagDataBlocks.h"

struct SDataBlock {
    unsigned m_size;
    const unsigned char *m_data;
    int m_isCopied;
};

void appendBlock(CDiagDataBlocks *blocks, const SDataBlock &block) __asm__("FUN_08fda55c");

static inline int hasData(const unsigned char *data, unsigned size)
{
    return data && size;
}

int CDiagDataBlocks::append(const unsigned char *data, unsigned size, int copied)
{
    if (!hasData(data, size))
        return 0;
    SDataBlock block;
    block.m_data = data;
    block.m_size = size;
    block.m_isCopied = copied;
    appendBlock(this, block);
    return 1;
}
