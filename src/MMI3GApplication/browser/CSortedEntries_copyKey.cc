/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBStringTableC1ERKS_=0x08608a6c _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN16CStringListEntryC1ERK9CHBStringRK16CHBSqlStringList=0x0860cf2c _ZN17CStringTableEntryC1ERK9CHBStringRK14CHBStringTable=0x08612b44 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &list);

private:
    int m_0[4];
};

class CHBStringTable {
public:
    CHBStringTable(const CHBStringTable &table);

private:
    int m_0[4];
};

class CStringListEntry {
public:
    CStringListEntry(const CHBString &key, const CHBSqlStringList &value);

private:
    CHBString m_key;
    CHBSqlStringList m_value;
};

class CStringTableEntry {
public:
    CStringTableEntry(const CHBString &key, const CHBStringTable &value);

private:
    CHBString m_key;
    CHBStringTable m_value;
};

CStringListEntry::CStringListEntry(const CHBString &key, const CHBSqlStringList &value) : m_key(key), m_value(value)
{
}

CStringTableEntry::CStringTableEntry(const CHBString &key, const CHBStringTable &value) : m_key(key), m_value(value)
{
}
