/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
void xacGetGroupRange(unsigned block, short *chunk, short *layer) __asm__("FUN_08ea4174");

struct SGroupRange {
    unsigned short m_block;
    short m_chunk;
    short m_layer;
};

struct SGroupCache {
    char m_0[1056];
    SGroupRange m_ranges[4];
};

void getCachedGroupRange(SGroupCache *cache, unsigned block, short *chunk, short *layer) __asm__("FUN_08275764");

void getCachedGroupRange(SGroupCache *cache, unsigned block, short *chunk, short *layer)
{
    if (!cache) {
        xacGetGroupRange(block, chunk, layer);
        return;
    }
    SGroupRange *range = &cache->m_ranges[block & 3];
    if (range->m_block != block) {
        xacGetGroupRange(block, &range->m_chunk, &range->m_layer);
        range->m_block = block;
    }
    if (chunk)
        *chunk = range->m_chunk;
    if (layer)
        *layer = range->m_layer;
}
