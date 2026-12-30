/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Source;

struct Location {
    int m_f0;
    char m_pad4[128];
};

struct PriorityList {
    int m_f0;
    char m_pad4[128];
};

struct Area {
    char m_pad0[4];
    char *m_address;
    int m_size;
};

struct Block {
    char m_pad0[24];
    char m_state;
    char m_step;
};

struct Corridor {
    char m_pad0[1];
    char m_isChanged;
    char m_pad2[14];
    void *m_block;
    int m_count;
};

struct Chunk {
    int m_id;
    int m_f4;
    short m_type;
    char m_chunks[38];
    short m_level;
    char m_pad32[2];
    char m_point[12];
    int m_first;
    int m_last;
    int m_left;
    int m_right;
    int m_next;
    char m_isUsed;
    char m_pad55[47];
    char m_targets[84];
    int m_owner;
    int m_user;
};

struct Search {
    int m_id;
    int m_task;
    char m_targets[84];
    int m_first;
    int m_last;
};

struct Request {
    int m_id;
    char m_pad4[4];
    char m_priorities[132];
    short m_type;
    short m_level;
    short m_count;
    char m_pad92[2];
    int m_first;
    int m_last;
};

struct Reader {
    int m_state;
    struct Source *m_source;
    int m_offset;
    int m_size;
};

struct Source {
    char m_pad0[12];
    int m_isBusy;
};

struct Database {
    int m_f0;
    char m_pad4[14308];
};

struct DatabaseTail {
    int m_lock;
};

struct Targets {
    int m_f0;
    char m_pad4[80];
};

extern char errorLog[] __asm__("d_09a5b6a4");
extern char textLocationMissing[] __asm__("s_09883d80");
extern char textPriorityMissing[] __asm__("s_098853e0");
extern char infoLog[] __asm__("d_09a5be28");
extern char textBoundsMissing[] __asm__("s_09887afc");
extern char textBlockMissing[] __asm__("s_098884e4");
extern char textChunkMissing[] __asm__("d_0988a1b4");
extern char textSearchMissing[] __asm__("s_0988a9e8");
extern char textRequestMissing[] __asm__("s_0988acb0");
extern char textMinimalCollection[] __asm__("s_0988d618");
extern char textLazyCollection[] __asm__("s_0988d624");
extern char textStepMissing[] __asm__("s_09894278");
extern char textCorridorMissing[] __asm__("s_09898684");
extern char textClearMissing[] __asm__("s_09898734");
extern char textMinimalGc[] __asm__("s_09899488");
extern char textLazyGc[] __asm__("s_09899494");
extern char textReaderMissing[] __asm__("s_0989a5f8");
extern char textSourceBusy[] __asm__("s_0989a688");
extern struct Database *navDatabase[] __asm__("d_09a5be94");
extern char textTargetsMissing[] __asm__("s_0989ee34");

void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void initPriorityList(void *list) __asm__("FUN_08eaa338");
void initChunkList(void *list) __asm__("FUN_08ea8f88");
void clearPoint(void *point) __asm__("FUN_0827c2cc");
void initTargetList(void *list) __asm__("FUN_08ecb414");
int getTaskId(void) __asm__("FUN_08e87ff0");
void requestFreeMemory(void *block, int size, const char *text) __asm__("FUN_08eb4668");
int getCorridorState(struct Corridor *corridor) __asm__("FUN_08ec20fc");
int getRouteCount(void *route) __asm__("FUN_08ec32f4");
void setRouteState(struct Corridor *corridor, int state) __asm__("FUN_08ec2130");
int unlinkBlock(void *block) __asm__("FUN_08eae978");
void clearRoute(void *route) __asm__("FUN_08ec330c");
void collectMemory(int area, int mode, int size, const char *reason) __asm__("FUN_08ec3bb4");
void dropChecksum(int *lock) __asm__("FUN_08eae600");
void closeBlock(int *lock) __asm__("FUN_08eae668");
void updateLayerLinks(void *block, char *address) __asm__("FUN_08ec760c");

void copyLocation(struct Location *target, const struct Location *source) __asm__("FUN_08ea94a4");
void copyPriorityList(struct PriorityList *target, const struct PriorityList *source) __asm__("FUN_08eaa368");
void getAreaBounds(struct Area *area, char **start, char **end) __asm__("FUN_08eade00");
void releaseBlockState(struct Block *block) __asm__("FUN_08eae548");
void initChunk(struct Chunk *chunk) __asm__("FUN_08eb01d4");
void initSearch(struct Search *search) __asm__("FUN_08eb0ff8");
void initRequest(struct Request *request) __asm__("FUN_08eb136c");
void requestCollection(int size) __asm__("FUN_08eb4a08");
void advanceBlockStep(struct Block *block) __asm__("FUN_08ebe848");
int getCorridorRouteCount(struct Corridor *corridor) __asm__("FUN_08ec2fc0");
void clearCorridor(struct Corridor *corridor) __asm__("FUN_08ec3018");
void collectAreaMemory(int area, int size) __asm__("FUN_08ec3f58");
void openReader(struct Reader *reader, struct Source *source, int offset, int size) __asm__("FUN_08ec56fc");
void releaseLayerBlock(void *block) __asm__("FUN_08ec7908");
void copyTargetList(struct Targets *target, const struct Targets *source) __asm__("FUN_08ecb45c");

void copyLocation(struct Location *target, const struct Location *source)
{
    if (!target || !source)
        rgTrace(errorLog, textLocationMissing, -1, 509);
    else
        copyMemory(target, source, sizeof(struct Location));
}

void copyPriorityList(struct PriorityList *target, const struct PriorityList *source)
{
    if (!target || !source) {
        if (target)
            initPriorityList(target);
        rgTrace(errorLog, textPriorityMissing, -1, 416);
    } else {
        copyMemory(target, source, sizeof(struct PriorityList));
    }
}

void getAreaBounds(struct Area *area, char **start, char **end)
{
    if (!start || !end) {
        rgTrace(infoLog, textBoundsMissing, start, end);
    } else if (area) {
        *start = area->m_address;
        *end = area->m_address + area->m_size;
    }
}

void releaseBlockState(struct Block *block)
{
    if (!block)
        rgTrace(errorLog, textBlockMissing, -1, 242);
    else if (block->m_state == 3)
        block->m_state = 2;
}

void initChunk(struct Chunk *chunk)
{
    if (!chunk) {
        rgTrace(errorLog, textChunkMissing, -1, 127);
        return;
    }
    chunk->m_type = -1;
    chunk->m_level = -1;
    chunk->m_id = 0;
    chunk->m_f4 = 0;
    initChunkList(chunk->m_chunks);
    clearPoint(chunk->m_point);
    chunk->m_first = 0;
    chunk->m_last = 0;
    chunk->m_left = 0;
    chunk->m_right = 0;
    chunk->m_next = 0;
    chunk->m_isUsed = 0;
    initTargetList(chunk->m_targets);
    chunk->m_owner = 0;
    chunk->m_user = 0;
}

void initSearch(struct Search *search)
{
    if (!search) {
        rgTrace(errorLog, textSearchMissing, -1, 1077);
        return;
    }
    search->m_id = 0;
    search->m_task = getTaskId();
    initTargetList(search->m_targets);
    search->m_first = 0;
    search->m_last = 0;
}

void initRequest(struct Request *request)
{
    if (!request) {
        rgTrace(errorLog, textRequestMissing, -1, 1331);
        return;
    }
    request->m_id = 0;
    initPriorityList(request->m_priorities);
    request->m_type = 0;
    request->m_level = 0;
    request->m_count = 0;
    request->m_first = 0;
    request->m_last = 0;
}

void requestCollection(int size)
{
    const char *reason;
    int limit;
    if (size > 0) {
        limit = size;
        reason = textMinimalCollection;
    } else {
        limit = -1;
        reason = textLazyCollection;
    }
    requestFreeMemory(0, limit, reason);
}

void advanceBlockStep(struct Block *block)
{
    if (!block)
        rgTrace(errorLog, textStepMissing, -1, 1262);
    else if (block->m_step == 39)
        block->m_step = 40;
}

int getCorridorRouteCount(struct Corridor *corridor)
{
    if (getCorridorState(corridor) == 5) {
        if (!corridor)
            rgTrace(errorLog, textCorridorMissing, -1, 1332);
        else
            return getRouteCount(corridor + 1);
    }
    return 0;
}

void clearCorridor(struct Corridor *corridor)
{
    if (!corridor) {
        rgTrace(errorLog, textClearMissing, -1, 1359);
        return;
    }
    setRouteState(corridor, 1);
    unlinkBlock(corridor->m_block);
    clearRoute(corridor + 1);
    corridor->m_count = 0;
    corridor->m_isChanged = 0;
}

void collectAreaMemory(int area, int size)
{
    const char *reason;
    int limit;
    if (size > 0) {
        limit = size;
        reason = textMinimalGc;
    } else {
        limit = -1;
        reason = textLazyGc;
    }
    collectMemory(area, 0, limit, reason);
}

void openReader(struct Reader *reader, struct Source *source, int offset, int size)
{
    if (!reader) {
        rgTrace(errorLog, textReaderMissing, -1, 473);
        return;
    }
    if (source && source->m_isBusy)
        rgTrace(errorLog, textSourceBusy, -1, 480);
    reader->m_source = source;
    reader->m_state = 0;
    reader->m_offset = offset;
    reader->m_size = size;
}

void releaseLayerBlock(void *block)
{
    dropChecksum(&((struct DatabaseTail *)(*navDatabase + 1))->m_lock);
    updateLayerLinks(block, 0);
    unlinkBlock(block);
    closeBlock(&((struct DatabaseTail *)(*navDatabase + 1))->m_lock);
}

void copyTargetList(struct Targets *target, const struct Targets *source)
{
    if (!target || !source)
        rgTrace(errorLog, textTargetsMissing, -1, 136);
    else
        copyMemory(target, source, sizeof(struct Targets));
}
