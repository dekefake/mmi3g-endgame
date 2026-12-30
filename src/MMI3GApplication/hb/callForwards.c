/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct StateClass;
struct Phone;
struct StorageClass;
struct Target;

struct Trace {
    int m_module;
};

struct Text {
    const char *m_text;
};

struct StateClass {
    char m_pad0[128];
    void (*m_updateFirst)();
    void (*m_prepare)();
    void (*m_updateSecond)();
    void (*m_updateThird)();
};

struct State {
    struct StateClass *m_class;
    struct Phone *m_phone;
};

struct Phone {
    char m_pad0[588];
    int m_callState;
    int m_deviceState;
    int m_lineState;
};

struct StorageClass {
    char m_pad0[48];
    void (*m_export)();
};

struct Storage {
    struct StorageClass *m_class;
    char m_pad4[384];
    char m_target[4];
    int m_isRequested;
};

struct Map {
    char m_pad0[756];
    char m_browser[60];
    char m_blocks[4];
    char m_pad334[1088];
    int m_state;
};

struct RouteMap {
    char m_pad0[52];
    int m_isReady;
    int m_isBolt;
};

struct Stub {
    char m_pad0[32];
    char m_payload[4];
};

struct Entry {
    int m_id;
    char m_name[4];
};

struct Row {
    char m_pad0[44];
    char m_rows[4];
};

struct Import {
    char m_pad0[180];
    int m_index;
};

struct Statement {
    int m_handle;
};

struct Memory {
    char m_pad0[232];
    int *m_block;
    char m_padec[8];
    struct Target *m_target;
};

struct Target {
    char m_pad0[1528];
    char m_range[4];
};

struct Folder {
    char m_pad0[20];
    char m_selection[4];
    char m_pad18[136];
    char m_list[4];
};

extern char tracePersistency[] __asm__("d_09cdf48c");
extern char textExport[] __asm__("s_09548dd0");
extern char textNotOperable[] __asm__("s_09548de4");
extern char traceUnblock[] __asm__("d_09ce053c");
extern char textUnblock[] __asm__("s_0955e8f8");
extern char traceSegmentation[] __asm__("d_09ce0840");
extern char textSegmentation[] __asm__("s_09562800");
extern char textReady[] __asm__("s_0956285c");
extern char traceContexts[] __asm__("d_09d0162c");
extern char contextCommand[] __asm__("d_09d015e8");
extern char firstArgument[] __asm__("d_09d015d8");
extern char lastArgument[] __asm__("d_09d015c8");

void postState(struct Phone *phone, int kind) __asm__("FUN_0846c660");
void constructValue(void *value) __asm__("FUN_08f6c4ce");
void constructPayload(char *payload) __asm__("FUN_08f6c40c");
int assignValue(void *target, const void *source) __asm__("FUN_08f6c4fe");
int assignPayload(char *target, const char *source) __asm__("FUN_08f6c41e");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
void traceWarning(struct Trace *trace, const char *text) __asm__("FUN_08079d18");
void *persistencyFile(void) __asm__("FUN_085165c8");
int persistencyState(void *file) __asm__("FUN_08516618");
int assignString(void *target, const void *source) __asm__("FUN_080641d0");
void clearBrowser(char *browser) __asm__("FUN_08560a14");
void unblockAll(char *blocks) __asm__("FUN_08569b58");
void setSegmentation(struct RouteMap *map, int level) __asm__("FUN_0856c790");
void requestBolt(struct RouteMap *map) __asm__("FUN_0856c608");
void setRangeStart(char *range, int start) __asm__("FUN_08099c64");
int setRangeSize(char *range, int size) __asm__("FUN_0874cddc");
int commitRange(char *range) __asm__("FUN_08099b1a");
int isSelected(void *selection, char *current) __asm__("FUN_0918262c");
void clearFolder(char *list) __asm__("FUN_087781e0");
int assignSelection(char *target, void *source) __asm__("FUN_091825cc");
void getArgument(void *command, void *argument, int *value) __asm__("FUN_0807c07c");
void *displayControl(void) __asm__("FUN_088cf578");
void selectContexts(void *control, const int *first, int last) __asm__("FUN_088d2bcc");
void constructStatement(struct Statement *statement) __asm__("FUN_083159a0");
void destroyStatement(struct Statement *statement) __asm__("FUN_083158cc");
void prepareImport(struct Import *import, struct Statement *statement, int table, int index, int first, int last, int option, int from, int to) __asm__("FUN_08f5c218");
int runImport(struct Import *import, int query, struct Statement *statement, int flags) __asm__("FUN_08f5c9d8");
int findRow(void *rows, const char *name) __asm__("FUN_08f5ce0c");
int *insertRow(char *rows, const struct Entry *entry) __asm__("FUN_08f5d2f4");
int *rowAt(char *rows, int index) __asm__("FUN_08f5cdd4");

void updateStates(struct State *state) __asm__("FUN_0841608c");
int copyStub(struct Stub *target, const struct Stub *source) __asm__("FUN_0844291c");
void requestExport(struct Storage *storage, const struct Text *path) __asm__("FUN_08514ad0");
void unblockSegments(struct Map *map) __asm__("FUN_08561d90");
void onSegmentationLevel(struct RouteMap *map, int isDone, int first, int last, int count) __asm__("FUN_0856c838");
int setFlashRange(struct Memory *memory, int unused, int size) __asm__("FUN_086f4cb8");
int selectFolder(struct Folder *folder, void *selection) __asm__("FUN_087d90a0");
int runContextCommand(void) __asm__("FUN_088cf5d8");
int importRows(struct Import *import, int query, int table, int first, int last, int flags) __asm__("FUN_08f5ca54");
int *setRow(struct Row *row, const struct Entry *entry) __asm__("FUN_08f5d310");

void updateStates(struct State *state)
{
    state->m_class->m_prepare(state);
    state->m_class->m_updateSecond(state);
    state->m_class->m_updateFirst(state);
    state->m_class->m_updateThird(state);
    if (state->m_phone->m_lineState == 2)
        postState(state->m_phone, 0xC0000001);
    if (state->m_phone->m_deviceState == 2)
        postState(state->m_phone, 0xC0000012);
    if (state->m_phone->m_callState == 2)
        postState(state->m_phone, 0xC0000000);
}

int copyStub(struct Stub *target, const struct Stub *source)
{
    constructValue(target);
    constructPayload(target->m_payload);
    assignValue(target, source);
    return assignPayload(target->m_payload, source->m_payload);
}

void requestExport(struct Storage *storage, const struct Text *path)
{
    struct Trace trace;
    traceEnter(&trace, tracePersistency);
    traceLog(&trace, textExport, path->m_text + 17);
    if (persistencyState(persistencyFile()) != 2)
        traceWarning(&trace, textNotOperable);
    assignString(storage->m_target, path);
    storage->m_isRequested = 1;
    storage->m_class->m_export(storage);
    traceLeave(&trace);
}

void unblockSegments(struct Map *map)
{
    struct Trace trace;
    traceEnter(&trace, traceUnblock);
    traceLog(&trace, textUnblock);
    if (map->m_state == 8)
        clearBrowser(map->m_browser);
    unblockAll(map->m_blocks);
    traceLeave(&trace);
}

void onSegmentationLevel(struct RouteMap *map, int isDone, int first, int last, int count)
{
    struct Trace trace;
    traceEnter(&trace, traceSegmentation);
    traceLog(&trace, textSegmentation, isDone, count);
    if (!map->m_isReady) {
        traceLog(&trace, textReady);
        setSegmentation(map, 0);
        if (map->m_isBolt)
            requestBolt(map);
        map->m_isReady = 1;
    }
    traceLeave(&trace);
}

int setFlashRange(struct Memory *memory, int unused, int size)
{
    setRangeStart(memory->m_target->m_range, *memory->m_block);
    setRangeSize(memory->m_target->m_range, size);
    return commitRange(memory->m_target->m_range);
}

int selectFolder(struct Folder *folder, void *selection)
{
    if (isSelected(selection, folder->m_selection))
        clearFolder(folder->m_list);
    return assignSelection(folder->m_selection, selection);
}

int runContextCommand(void)
{
    struct Trace trace;
    int first;
    int last;
    int selected;
    void *control;
    traceEnter(&trace, traceContexts);
    first = -1;
    last = -1;
    control = displayControl();
    getArgument(contextCommand, firstArgument, &first);
    getArgument(contextCommand, lastArgument, &last);
    if (control) {
        selected = first;
        selectContexts(control, &selected, last);
        traceLeave(&trace);
        return 0;
    }
    traceLeave(&trace);
    return -1;
}

int importRows(struct Import *import, int query, int table, int first, int last, int flags)
{
    struct Statement statement;
    int result;
    import->m_index = -1;
    constructStatement(&statement);
    prepareImport(import, &statement, table, 0, first, last, 0, -1, -1);
    result = runImport(import, query, &statement, flags);
    destroyStatement(&statement);
    return result;
}

int *setRow(struct Row *row, const struct Entry *entry)
{
    int index = findRow(row, entry->m_name);
    int *value;
    if (index < 0)
        return insertRow(row->m_rows, entry);
    value = rowAt(row->m_rows, index);
    *value = entry->m_id;
    return value;
}
