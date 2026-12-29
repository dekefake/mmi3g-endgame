/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN16CHBDmsStringListC1Ev=0x080642b0 _ZN16CHBDmsStringListD1Ev=0x0804d4b0 _ZN9CDmsWhereC1Ev=0x08328cc4 _ZN9CDmsWhereD1Ev=0x08305d40 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN9CDmsOrderD1Ev=0x08111b6c _ZN10CDmsSelectC1ERK9CHBStringRK16CHBDmsStringListiRK9CDmsWhereRK9CDmsOrderi=0x08318510 _ZN10CDmsSelectD1Ev=0x08318428 _ZN13CDmsStatementC1ERKS_=0x08309d88 _ZN13CDmsStatementD1Ev=0x083078fc _ZN20CHBSqlJobCreateTableC1EiiP14CHBSqlDatabaseRK9CHBString13CDmsStatement=0x0831fb24 */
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
