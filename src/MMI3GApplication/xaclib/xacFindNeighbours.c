/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rerun-cse-after-loop -fno-cse-follow-jumps -fno-cse-skip-blocks */
typedef struct {
    short m_chunk;
    int m_offset;
} SXacNeighbourEntry;

typedef struct {
    char m_reserved0[320];
    SXacNeighbourEntry m_entries[100];
} SXacNeighbourCache;

typedef struct {
    char m_reserved0[22648];
    SXacNeighbourCache m_neighbours;
} SXacGlobals;

SXacGlobals *xacGlobals(void) __asm__("FUN_0827d720");
int xacFindNeighbours(const char *data, int chunk, int *offset) __asm__("FUN_08278004");

static inline SXacGlobals *xacState(void)
{
    SXacGlobals *globals = xacGlobals();
    if (!globals)
        return 0;
    return globals;
}

static inline short readShort(const char *data)
{
    return data[0] << 8 | (unsigned char)data[1];
}

int xacFindNeighbours(const char *data, int chunk, int *offset)
{
    int index = -1;
    SXacGlobals *globals;
    SXacNeighbourCache *cache;
    short slot;

    if (!data || !offset)
        return -1;
    if (chunk < 0)
        return -1;
    *offset = -1;
    globals = xacState();
    if (!globals)
        return -1;
    cache = &globals->m_neighbours;
    slot = chunk % 100;
    if (cache->m_entries[slot].m_chunk == chunk && (index = cache->m_entries[slot].m_offset) >= 0) {
        *offset = index;
        return 0;
    }
    data += 24;
    for (;;) {
        short value;
        index++;
        value = readShort(data + index * 2);
        if (value == -1)
            break;
        if (value == chunk) {
            cache->m_entries[slot].m_chunk = chunk;
            cache->m_entries[slot].m_offset = index;
            *offset = index;
            return 0;
        }
        do {
            index++;
        } while (readShort(data + index * 2) != -1);
    }
    return -1;
}
