/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 strlen=0x0804cc08 __movstrSI12_i4=0x0804d180 memcpy=0x08049910 memset=0x0804b7cc _Znaj=0x0807e760 _ZdaPv=0x0807e79c _Znwj=0x0807e738 _ZdlPv=0x0807e414 __sdivsi3_i4=0x08048e3c __udivsi3_i4=0x0804a33c __udivdi3_i4=0x0804c428 memmove=0x0804929c _ZN16CHBDmsStringListC1Ei=0x0806c468 _ZN16CHBDmsStringListC1Ev=0x080642b0 _ZN16CHBDmsStringListC1ERKS_=0x0806c508 _ZN16CHBDmsStringListD1Ev=0x0804d4b0 _ZN9CDmsWhereC1Ev=0x08328cc4 _ZN9CDmsWhereC1ERKS_=0x08328cd8 _ZN9CDmsWhereD1Ev=0x08305d40 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN9CDmsOrderD1Ev=0x08111b6c _ZN10CDmsUpdateC1ERK9CHBStringRK9CDmsWhereiiS2_=0x08332d28 _ZN10CDmsUpdateD1Ev=0x08332d6c _ZN18CDmsMultiStatementC1Ev=0x08309adc _ZN18CDmsMultiStatementC1ERKS_=0x0830a830 _ZN18CDmsMultiStatementD1Ev=0x083079ac _ZN10CDmsSelectC1ERK9CHBStringRK16CHBDmsStringListiRK9CDmsWhereRK9CDmsOrderi=0x08318510 _ZN10CDmsSelectD1Ev=0x08318428 _ZN13CDmsStatementC1Ev=0x08309a08 _ZN13CDmsStatementC1ERKS_=0x08309d88 _ZN13CDmsStatementD1Ev=0x083078fc _ZN15CHBDmsTableListC1Ev=0x08307240 _ZN15CHBDmsTableListD1Ev=0x08307954 _ZN24CHBSqlJobExecuteExplicitC1EiiP14CHBSqlDatabaseiRKiRK9CHBString=0x0831de20 _ZN24CHBSqlJobExecuteExplicitC1EiiP14CHBSqlDatabaseRK18CDmsMultiStatementiRKiRK9CHBString=0x0831dea4 _ZN32CHBSqlJobExecuteMultiTransactionC1EiiP14CHBSqlDatabaseRK18CDmsMultiStatementRKiRK9CHBString=0x0831c530 _ZN19CHBSqlJobQueryMultiC1EiiP14CHBSqlDatabaseRK13CDmsStatementRKiRK9CHBString=0x0831b524 _ZN20CHBSqlJobCreateTableC1EiiP14CHBSqlDatabaseRK9CHBString13CDmsStatement=0x0831fb24 _ZN21CHBSqlJobNotifyTablesC1EiRK16CHBDmsStringListii=0x0831f674 _ZN22CHBSqlJobCloseDatabaseC1EiiP14CHBSqlDatabasei=0x083202d0 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabasePK16CHBDmsCollations=0x083208b4 */
#include "CHBDmsSqlServiceImpl.h"
#include "CHBDmsSqlServiceJobs.h"

static inline const CHBDmsTable &tableAt(const CHBDmsTableList &tables, int index)
{
    return tables[index];
}

void CHBDmsSqlServiceImpl::appendQuery(const CHBString &query, const CHBDmsTableList &tables, int &index,
                                       const CDmsStatement &statements, int statement)
{
    if (!m_isOpen)
        return;
    int first = index;
    m_openQueries--;
    while (index < tables.count() && !m_isClosing) {
        if (tables[index].m_isAttached == 1 && tables[index].m_database.length() != 0) {
            if (m_queryTables.indexOf(tables[index].m_database) < 0)
                m_queryTables.append(tables[index].m_database);
        }
        if (first == index)
            m_queries.add(tableAt(tables, index).m_query, statements[statement].m_columns, statements[statement].m_limit,
                          statements[statement].m_where, statements[statement].m_order,
                          tables[index].m_ignoreErrors ? 1 : 0);
        else if (tables[index].m_hasParameters == 1)
            m_queries.add(tableAt(tables, index).m_query, statements[statement].m_columns,
                          tables[index].m_ignoreErrors ? 1 : 0);
        else
            m_queries.add(tableAt(tables, index).m_query, tables[index].m_ignoreErrors ? 1 : 0);
        index++;
    }
}

int CHBDmsSqlServiceImpl::openTable(const CHBString &query, const CHBDmsTableList &tables, int &index,
                                    const CDmsStatement &statements, int statement)
{
    int isHandled = 0;
    CHBString name;
    if (createTable(query, name) != -1) {
        CHBDmsStringList names;
        while (index < tables.count() && !m_isClosing) {
            if (tables[index].m_isAttached == 1 && tables[index].m_database.length() != 0) {
                if (names.indexOf(tables[index].m_database) < 0)
                    names.append(tables[index].m_database);
            }
            if (tables[index].m_hasParameters == 1)
                m_queries.add(tableAt(tables, index).m_query, statements[statement].m_columns,
                          tables[index].m_ignoreErrors ? 1 : 0);
            else
                m_queries.add(tableAt(tables, index).m_query, tables[index].m_ignoreErrors ? 1 : 0);
            index++;
        }
        if (m_isOpen && !m_isClosing) {
            m_openQueries--;
            isHandled = 1;
            CHBSqlJob *job = new CHBSqlJobCreateTable(m_request, m_id, m_database, name, m_queries);
            startJob(job);
            m_changedTables.insert(m_request, names);
        }
    }
    return isHandled;
}
