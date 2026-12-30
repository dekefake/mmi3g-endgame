/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcDataManager.h"

typedef struct TmcMemoryArea {
    char *m_memory;
    unsigned m_size;
    const char *m_path;
} TmcMemoryArea;

extern TmcTraceChannel tmcTraceInfo __asm__("d_09c90940");
extern const char s_memoryState[] __asm__("s_0942d074");
extern const char s_memoryName[] __asm__("d_0942d0c4");

const char *tmcMemoryStateName(int state) __asm__("FUN_082590b4");
int openSharedArea(const char *path, void *address, TmcMemoryArea *area) __asm__("FUN_08e8b164");

TmcHiddenKey *tmcKeyAt(TmcMessageStorage *storage, unsigned storageId)
{
    TmcMessageHeader *header;
    if (!storage->m_update.m_hasHidden)
        return 0;
    header = tmcHeaderAt(storage, storageId);
    if (header && storage->m_update.m_hasHidden)
        return &header->m_key;
    return 0;
}

void tmcReportMemoryState(TmcMessageStorage *storage, int state)
{
    if (storage->m_mode != state) {
        tmcTrace(&tmcTraceInfo, s_memoryState, tmcMemoryStateName(storage->m_mode), tmcMemoryStateName(state));
        storage->m_mode = state;
    }
}

int tmcOpenMemory(TmcMessageStorage *storage, const char *path, unsigned size)
{
    TmcMemoryArea area;
    const int error = openSharedArea(path, 0, &area);
    if (error)
        return 0;
    if (area.m_memory) {
        storage->m_memory = area.m_memory;
        storage->m_size = area.m_size;
        storage->m_path = area.m_path;
        storage->m_offset = 0;
        storage->m_memoryName = s_memoryName;
        return 1;
    }
    return 0;
}
