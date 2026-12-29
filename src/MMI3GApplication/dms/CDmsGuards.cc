/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBinaryRefBase;
class CDmsMultiStatementPtr;
class CDmsMultiStatementPtrItem;
class CDmsStatementBatch;
class CHBDmsStatementInfo;
class CHBDmsStatementInfoItem;
class CHBSqlRecordset;
class CHBSqlRecordsetItem;
class CHBSqlRecordsetItem2;
class CHBSqlStatement;
class CHBVariantAllocator;
class CHBVariantList;
class CHBVariantTable;
class sqlite3_stmt;

class CDmsMultiStatementPtr {
public:
    CDmsStatementBatch *data() const __asm__("FUN_08315314");

    CDmsMultiStatementPtrItem *m_0;
};

class CDmsMultiStatementPtrItem {
public:
    CDmsStatementBatch *doData() __asm__("FUN_08315304");
};

class CHBDmsStatementInfo {
public:
    int forward() __asm__("FUN_08315cb4");

    CHBDmsStatementInfoItem *m_0;
};

class CHBDmsStatementInfoItem {
public:
    int doForward() __asm__("FUN_08315c4c");
};

class CBinaryRefBase {
public:
    void textRetain(void *value) __asm__("FUN_08322d94");

    void *m_0;
};

class CHBSqlRecordset {
public:
    int vf0c() __asm__("FUN_08323538");

    int m_0[7];
    CHBSqlRecordsetItem *m_28;
};

class CHBSqlRecordsetItem {
public:
    CHBSqlRecordsetItem2 *m_0;
};

class CHBSqlRecordsetItem2 {
public:
    int doUpdate() __asm__("FUN_0804a8b4");
};

class CHBSqlStatement {
public:
    bool finalize() __asm__("FUN_083239f0");

    sqlite3_stmt *m_0;
};

class CHBVariantTable {
public:
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_0832727c");

    CHBVariantAllocator *m_0;
};

class CHBVariantList {
public:
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_083286cc");

    CHBVariantAllocator *m_0;
};

int sqlite3_finalize(sqlite3_stmt *) __asm__("FUN_0804a048");
void hbMapRetain(void *) __asm__("FUN_08327264");
void hbListRetain(void *) __asm__("FUN_08327f50");
void hbTextRetain(void *) __asm__("FUN_0832c090");

CDmsStatementBatch *CDmsMultiStatementPtr::data() const
{
    if (!m_0)
        return 0;
    return m_0->doData();
}

int CHBDmsStatementInfo::forward()
{
    if (!m_0)
        return 0;
    return m_0->doForward();
}

void CBinaryRefBase::textRetain(void *value)
{
    m_0 = value;
    if (value)
        hbTextRetain(value);
}

int CHBSqlRecordset::vf0c()
{
    if (!m_28)
        return 0;
    return m_28->m_0->doUpdate();
}

bool CHBSqlStatement::finalize()
{
    if (!m_0)
        return true;
    int value = sqlite3_finalize(m_0);
    m_0 = 0;
    return !value;
}

void CHBVariantTable::doConstruct(CHBVariantAllocator *allocator)
{
    m_0 = allocator;
    if (allocator)
        hbMapRetain(allocator);
}

void CHBVariantList::doConstruct(CHBVariantAllocator *allocator)
{
    m_0 = allocator;
    if (allocator)
        hbListRetain(allocator);
}
