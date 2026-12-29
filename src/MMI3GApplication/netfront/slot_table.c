/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Table;
struct Tracking;
struct Choice;

struct Table {
    int *m_values;
};

struct TableHost {
    char m_pad0[8];
    int m_capacity;
    struct Table *m_table;
};

struct Cell {
    char m_pad0[16];
    int m_index;
    char m_pad14[12];
    int m_value;
};

struct Tracking {
    char m_pad0[4];
    struct Choice *m_choice;
    int m_first;
    int m_last;
    struct Choice **m_current;
};

struct TrackHost {
    struct Tracking *m_tracking;
};

struct Choice {
    char m_pad0[16];
    int m_id;
    int m_first;
    int m_last;
};

struct ImageSlot {
    char m_pad0[4];
    void *m_openContext;
    char m_pad8[8];
    void *m_handle;
    char m_pad14[12];
    int m_isLoaded;
    void *m_closeContext;
    void (*m_onOpen)();
    void (*m_onClose)();
};

int nfResizeHandle(void *handle, int size) __asm__("FUN_08b04b8c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void imageSlotUnload(void *slot) __asm__("FUN_08a3e8d8");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");

int tableStore(struct TableHost *host, struct Cell *cell) __asm__("FUN_08a3dafc");
int tableFetch(struct TableHost *host, struct Cell *cell) __asm__("FUN_08a3db4c");
void trackingSetChoice(struct TrackHost *host, struct Choice *choice) __asm__("FUN_08a3e168");
int trackingGetId(struct TrackHost *host) __asm__("FUN_08a3e44a");
int trackingGetFirst(struct TrackHost *host) __asm__("FUN_08a3e468");
void imageSlotFree(void *slot) __asm__("FUN_08a3e9a0");

int tableStore(struct TableHost *host, struct Cell *cell)
{
    int index;
    struct Table *table = host->m_table;

    if (!host->m_table)
        return 0;
    index = cell->m_index;
    if (cell->m_index >= host->m_capacity) {
        if (!nfResizeHandle(table, index << 2))
            return 0;
        host->m_capacity = cell->m_index;
    }
    host->m_table->m_values[cell->m_index] = cell->m_value;
    return 1;
}

int tableFetch(struct TableHost *host, struct Cell *cell)
{
    struct Table *table = host->m_table;

    if (!host->m_table)
        return 0;
    return table->m_values[cell->m_index];
}

void trackingSetChoice(struct TrackHost *host, struct Choice *choice)
{
    struct Tracking *tracking = host->m_tracking;

    host->m_tracking->m_choice = choice;
    if (choice) {
        tracking->m_first = choice->m_first;
        tracking->m_last = choice->m_last;
    } else {
        tracking->m_first = choice;
        tracking->m_last = choice;
    }
}

int trackingGetId(struct TrackHost *host)
{
    int result;
    struct Choice **current = host->m_tracking->m_current;

    if (!host->m_tracking->m_current)
        result = -1;
    else
        result = (*current)->m_id;
    return result;
}

int trackingGetFirst(struct TrackHost *host)
{
    struct Choice **current = host->m_tracking->m_current;

    if (!host->m_tracking->m_current)
        return 0;
    return (*current)->m_first;
}

void imageSlotFree(void *slot)
{
    void (*onOpen)();
    void (*onClose)();
    struct ImageSlot *data = handleLock(slot);
    void *handle = data->m_handle;

    if (data->m_handle)
        nfFreeHandle(handle);
    if (data->m_isLoaded)
        imageSlotUnload(slot);
    onOpen = data->m_onOpen;
    if (data->m_onOpen)
        onOpen(data->m_openContext);
    onClose = data->m_onClose;
    if (data->m_onClose)
        onClose(data->m_closeContext);
    handleUnlock(slot);
    nfFreeHandle(slot);
}
