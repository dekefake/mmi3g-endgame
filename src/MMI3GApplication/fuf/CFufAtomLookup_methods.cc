/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SFreezerEntryC1ERKS_=0x08e76654 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;

class SFreezerEntry {
public:
    SFreezerEntry(const SFreezerEntry &other);

    CHBString m_0;
    CHBString m_4;
};

class CHbForwarder_31 {
public:
    int forward(int, int) __asm__("FUN_08e7800c");

    char m_data[4];
};

class CFufAtomLookup {
public:
    int resolveInTable(SData *table, int key) __asm__("FUN_08e78020");

    short m_0;
    char m_unused2[2];
    CHbForwarder_31 m_4;
};

class SData {
public:
    short m_0;
};

SFreezerEntry::SFreezerEntry(const SFreezerEntry &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

int CFufAtomLookup::resolveInTable(SData *table, int key)
{
    m_0 = table->m_0;
    return m_4.forward(key, key);
}
