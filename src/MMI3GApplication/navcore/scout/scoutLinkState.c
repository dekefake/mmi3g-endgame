/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Ways {
    int m_kind;
    char m_ways[92];
    int m_segment;
};

struct Chunk {
    short m_index;
    char m_pad2[10];
};

struct Links {
    int m_kind;
    char m_pad4[96];
    struct Chunk m_chunks[8];
    short m_count;
    char m_padc6[2];
    short m_current;
};

struct Mark {
    char m_pad0[8];
    int m_state;
};

extern char isNameLoaderOpen[] __asm__("d_09bde194");
extern void*nameLoader[] __asm__("d_09bde214");
extern char isPageLoaderOpen[] __asm__("d_09bde19c");
extern void*pageLoader[] __asm__("d_09bde218");
extern char fileScoutLink[] __asm__("s_094271a4");
extern int reuseEnd[] __asm__("d_09c4bd10");

void *getNdlLoader(void) __asm__("FUN_08234938");
int loadName(void *loader, int name, int mode) __asm__("FUN_0823538c");
int loadPage(void *loader, int page, int mode) __asm__("FUN_08235194");
void assertFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
int addWay(char *ways, int segment) __asm__("FUN_08ece6dc");
int readChunk(struct Links *links, int index, int mode) __asm__("FUN_0823cebc");
struct Mark *scoutMarkOf(unsigned link) __asm__("FUN_08246f6c");
int xacPartArea(int part) __asm__("FUN_08ea44f4");
int scoutOpenRegion(const short *count, int region) __asm__("FUN_082486a8");

int loadSharedName(int name, int mode) __asm__("FUN_08235bd4");
int loadSharedPage(int page, int mode) __asm__("FUN_08235c24");
int addWaySegment(struct Ways *ways, int segment) __asm__("FUN_0823cdbc");
int readCurrentChunk(struct Links *links, int mode) __asm__("FUN_0823cef4");
int getLinkState(unsigned link) __asm__("FUN_08248120");
int openPartRegion(const short *count, unsigned part) __asm__("FUN_082486ec");

int loadSharedName(int name, int mode)
{
    if (!*isNameLoaderOpen) {
        *nameLoader = getNdlLoader();
        *isNameLoaderOpen = 1;
    }
    return loadName(*nameLoader, name, mode);
}

int loadSharedPage(int page, int mode)
{
    if (!*isPageLoaderOpen) {
        *pageLoader = getNdlLoader();
        *isPageLoaderOpen = 1;
    }
    return loadPage(*pageLoader, page, mode);
}

int addWaySegment(struct Ways *ways, int segment)
{
    if (ways->m_kind != 2)
        assertFailed(0, fileScoutLink, 434);
    if (segment == ways->m_segment)
        return 1;
    ways->m_segment = segment;
    return addWay(ways->m_ways, segment) >= 0;
}

int readCurrentChunk(struct Links *links, int mode)
{
    int current;
    if (links->m_kind != 1)
        assertFailed(0, fileScoutLink, 319);
    current = links->m_current;
    if (current >= 0 && current < links->m_count)
        return readChunk(links, links->m_chunks[current].m_index, mode);
    if (links->m_current == links->m_count && !mode)
        return *reuseEnd;
    return 0;
}

int getLinkState(unsigned link)
{
    return (signed char)scoutMarkOf(link)->m_state >> 4;
}

int openPartRegion(const short *count, unsigned part)
{
    return scoutOpenRegion(count, xacPartArea(part >> 16));
}
