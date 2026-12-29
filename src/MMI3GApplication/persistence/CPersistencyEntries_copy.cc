/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN16CPersistenceDataC1ERKS_=0x084442e8 _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 _ZN21CPersistencyDataEntryC1ERKS_=0x090ec948 _ZN21CPersistencyTextEntryC1ERKS_=0x090ec96c _ZN25CPersistencyIntArrayEntryC1ERKS_=0x090ec990 _ZN26CPersistencyIntArrayRecordC1ERKS_=0x090ec9b4 _ZN28CPersistencyStringListRecordC1ERKS_=0x090ec9dc _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CPersistenceData {
public:
    CPersistenceData(const CPersistenceData &data);

private:
    int m_0[4];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray(const CPersistenceIntArray &array);

private:
    int m_0[4];
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &list);

private:
    int m_0[4];
};

struct CPersistencyDataEntry {
    CPersistencyDataEntry(const CPersistencyDataEntry &entry);

    int m_0;
    long long m_4;
    CPersistenceData m_value;
};

struct CPersistencyTextEntry {
    CPersistencyTextEntry(const CPersistencyTextEntry &entry);

    int m_0;
    long long m_4;
    CHBString m_value;
};

struct CPersistencyIntArrayEntry {
    CPersistencyIntArrayEntry(const CPersistencyIntArrayEntry &entry);

    int m_0;
    long long m_4;
    CPersistenceIntArray m_value;
};

struct CPersistencyIntArrayRecord {
    CPersistencyIntArrayRecord(const CPersistencyIntArrayRecord &record);

    int m_0;
    long long m_4;
    int m_12;
    CPersistenceIntArray m_value;
};

struct CPersistencyStringListRecord {
    CPersistencyStringListRecord(const CPersistencyStringListRecord &record);

    int m_0;
    long long m_4;
    int m_12;
    CHBSqlStringList m_value;
};

CPersistencyDataEntry::CPersistencyDataEntry(const CPersistencyDataEntry &entry)
    : m_0(entry.m_0), m_4(entry.m_4), m_value(entry.m_value)
{
}

CPersistencyTextEntry::CPersistencyTextEntry(const CPersistencyTextEntry &entry)
    : m_0(entry.m_0), m_4(entry.m_4), m_value(entry.m_value)
{
}

CPersistencyIntArrayEntry::CPersistencyIntArrayEntry(const CPersistencyIntArrayEntry &entry)
    : m_0(entry.m_0), m_4(entry.m_4), m_value(entry.m_value)
{
}

CPersistencyIntArrayRecord::CPersistencyIntArrayRecord(const CPersistencyIntArrayRecord &record)
    : m_0(record.m_0), m_4(record.m_4), m_12(record.m_12), m_value(record.m_value)
{
}

CPersistencyStringListRecord::CPersistencyStringListRecord(const CPersistencyStringListRecord &record)
    : m_0(record.m_0), m_4(record.m_4), m_12(record.m_12), m_value(record.m_value)
{
}
