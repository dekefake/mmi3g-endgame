/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceCTemicBTConnectionList __asm__("d_09d08d68");

class CTemicBTConnectionListEntry {
public:
    CTemicBTConnectionListEntry &operator=(const CTemicBTConnectionListEntry &other) __asm__("FUN_089d64b0");
};

class CTemicBTConnectionEntries {
public:
    void insert(int index, int count, const CTemicBTConnectionListEntry *entries) __asm__("FUN_089d6784");
    CTemicBTConnectionListEntry &operator[](int index) __asm__("FUN_089d68f0");
    int count() const { return m_count; }

private:
    int m_count;
};

class CTemicBTConnectionList {
public:
    void add(const CTemicBTConnectionListEntry &entry) __asm__("FUN_089d6a80");

private:
    int find(const CTemicBTConnectionListEntry &entry) const __asm__("FUN_089d69e8");

    int m_0[10];
    CTemicBTConnectionEntries m_entries;
};

void CTemicBTConnectionList::add(const CTemicBTConnectionListEntry &entry)
{
    CHBTrace trace(&traceCTemicBTConnectionList);
    int index = find(entry);
    if (index == -1)
        m_entries.insert(m_entries.count(), 1, &entry);
    else
        m_entries[index] = entry;
}
