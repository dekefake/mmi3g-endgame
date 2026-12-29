/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/navcore/tmc */
#include "tmcSourceList.h"

int tmcRefreshSources(TmcSourceList *list, int keep) __asm__("FUN_08257b84");

int tmcGetSourceData(int index) __asm__("FUN_08256c90");
int tmcSetSourceEntryData(int index, int data) __asm__("FUN_08256da8");
int tmcGetMaxSources() __asm__("FUN_08256df8");
int tmcGetSourceEntry(int index, TmcSourceEntry *entry) __asm__("FUN_08256ed8");
void tmcInitDefaultSources(int keep) __asm__("FUN_08257aa4");
int tmcInitSourceTables(int keep) __asm__("FUN_08257bb8");

int tmcGetSourceData(int index)
{
    return tmcSourceData(tmcSourceList(), index);
}

int tmcSetSourceEntryData(int index, int data)
{
    return tmcSetSourceData(tmcSourceList(), index, data);
}

int tmcGetMaxSources()
{
    tmcSourceList();
    return TMC_MAX_SOURCES;
}

int tmcGetSourceEntry(int index, TmcSourceEntry *entry)
{
    return tmcGetSource(tmcSourceList(), index, entry);
}

void tmcInitDefaultSources(int keep)
{
    tmcInstallDefaultSources(tmcSourceList(), keep);
}

int tmcInitSourceTables(int keep)
{
    return tmcRefreshSources(tmcSourceList(), keep);
}

