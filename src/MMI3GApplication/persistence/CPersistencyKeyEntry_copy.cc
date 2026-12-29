/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistencyKeyEntryC1ERKS_=0x090d4f38 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct CPersistencyKeyEntry {
    CPersistencyKeyEntry(const CPersistencyKeyEntry &entry);

    long long m_0;
    int m_8;
    CHBString m_value;
};

CPersistencyKeyEntry::CPersistencyKeyEntry(const CPersistencyKeyEntry &entry)
    : m_0(entry.m_0), m_8(entry.m_8), m_value(entry.m_value)
{
}
