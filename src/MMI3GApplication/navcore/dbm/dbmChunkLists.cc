/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav -fno-optimize-sibling-calls */
#include "rgTrace.h"

struct SChunkList {
    short m_count;
    short m_chunks[1];
};

struct SNodeList {
    short m_count;
    short m_2;
    unsigned m_nodes[1];
};

struct SMemoryRange {
    int m_order;
};

extern STraceChannel dbmError __asm__("d_09a5b6a4");
extern const char s_chunksNull[] __asm__("s_09883920");
extern const char s_singleChunkNull[] __asm__("s_098839a8");
extern const char s_nodeCountNull[] __asm__("s_09884040");
extern const char s_nodesNull[] __asm__("s_098840d0");

int isListEmpty(const SChunkList *list) __asm__("FUN_08ea91d0");
int prepareStartChunks(const SChunkList *list, int isTraced) __asm__("FUN_08eac1cc");

const short *getChunks(const SChunkList *list) __asm__("FUN_08ea92d4");
int getSingleChunk(const SChunkList *list) __asm__("FUN_08ea9308");
int getNodeCount(const SNodeList *list) __asm__("FUN_08ea95dc");
const unsigned *getNodes(const SNodeList *list) __asm__("FUN_08ea9610");
int compareRanges(const SMemoryRange *left, const SMemoryRange *right) __asm__("FUN_08eaafc0");
int loadStartChunks(const SChunkList *list) __asm__("FUN_08eac328");

const short *getChunks(const SChunkList *list)
{
    if (list)
        return list->m_chunks;
    rgTrace(&dbmError, s_chunksNull, -1, 322);
    return 0;
}

int getSingleChunk(const SChunkList *list)
{
    if (!list) {
        rgTrace(&dbmError, s_singleChunkNull, -1, 332);
        return -1;
    }
    if (list->m_count <= 0)
        return -1;
    return list->m_chunks[0];
}

int getNodeCount(const SNodeList *list)
{
    if (!list) {
        rgTrace(&dbmError, s_nodeCountNull, -1, 614);
        return -1;
    }
    return list->m_count;
}

const unsigned *getNodes(const SNodeList *list)
{
    if (list)
        return list->m_nodes;
    rgTrace(&dbmError, s_nodesNull, -1, 624);
    return 0;
}

int compareRanges(const SMemoryRange *left, const SMemoryRange *right)
{
    int isMissing = !left || !right;
    if (isMissing)
        return -1;
    return left->m_order - right->m_order;
}

int loadStartChunks(const SChunkList *list)
{
    if (!list)
        return -1;
    if (isListEmpty(list))
        return 0;
    return prepareStartChunks(list, 1);
}
