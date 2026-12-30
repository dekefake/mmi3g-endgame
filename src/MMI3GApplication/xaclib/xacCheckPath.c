/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
typedef struct {
    char m_0[16];
    const char *m_part;
    char m_20[8];
    unsigned short m_block;
    char m_30[36];
    char m_isMoved;
} SXacPathPosition;

const char *xacGetPartHeader(int part) __asm__("FUN_08eb3bb0");
int xacSearchPath(int graph, SXacPathPosition *position, int target, int start) __asm__("FUN_0827134c");
int xacCheckPath(int graph, SXacPathPosition *position, int target) __asm__("FUN_082718c0");

int xacCheckPath(int graph, SXacPathPosition *position, int target)
{
    if (position->m_isMoved) {
        position->m_part = xacGetPartHeader(position->m_block);
        if (!position->m_part)
            return -1;
    }
    return xacSearchPath(graph, position, target, 5);
}
