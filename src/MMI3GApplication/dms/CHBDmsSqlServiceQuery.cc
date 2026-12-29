/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN16CHBDmsStringListC1ERKS_=0x0806c508 _ZN16CHBDmsStringListD1Ev=0x0804d4b0 _ZN13CDmsStatementC1ERKS_=0x08309d88 _ZN13CDmsStatementD1Ev=0x083078fc _ZN15CHBDmsTableListC1Ev=0x08307240 _ZN15CHBDmsTableListD1Ev=0x08307954 _ZN19CHBSqlJobQueryMultiC1EiiP14CHBSqlDatabaseRK13CDmsStatementRKiRK9CHBString=0x0831b524 _ZN23CHBSqlJobQueryMultiNoTxC1EiiP14CHBSqlDatabaseRK13CDmsStatementRK9CHBString=0x0831a8d8 */
#include "CHBDmsSqlServiceImpl.h"
#include "CHBDmsSqlServiceJobs.h"

class CHBSqlJobQueryMultiNoTx : public CHBSqlJob {
public:
    CHBSqlJobQueryMultiNoTx(int client, int id, CHBSqlDatabase *database, const CDmsStatement &queries, const CHBString &name);

private:
    int m_56[22];
};

void CHBDmsSqlServiceImpl::requestQuery(const CHBDmsStatementInfo &info, int id, int kind, const int &mode)
{
    CHBSqlResult result = state();
    if (result.m_code) {
        sendTransactionResult(result);
        return;
    }
    int isHandled = 0;
    m_request = newRequest();
    m_id = id;
    CDmsStatement statements = info.statement();
    CHBString query;
    CHBString name;
    m_openQueries = 0;
    m_queryTables.clear();
    m_queries.clear();
    m_queries.reserve(statements.count());
    for (int i = 0; i < statements.count(); i++) {
        CHBString file;
        CHBString alias;
        query = statements[i].m_query;
        CHBDmsTableList tables;
        CHBDmsStringList columns = statements[i].m_columns;
        if (!resolve(query, tables, columns)) {
            resumeRequest(m_request);
            sendTransactionResult(CHBSqlResult(SQL_UNKNOWN_DATABASE));
            return;
        }
        statements[i].m_columns = columns;
        for (int j = 0; j < tables.count(); j++) {
            m_openQueries++;
            name = tables[j].m_query;
            bool isOpened = isHandled || openDatabase(name);
            bool isTable = isOpened || openTable(name, tables, j, statements, i);
            bool isClosed = isTable || requestClose(name);
            isHandled = isClosed;
            __asm__("" : "+r"(isClosed));
            if (isAttach(name, file, alias)) {
                attach(file, alias);
                isHandled = 1;
                m_openQueries--;
            } else if (!isHandled) {
                appendQuery(name, tables, j, statements, i);
            }
        }
    }
    if (!isHandled) {
        if (m_queries.count() > 0) {
            startQueries(kind, mode, query);
        } else {
            resumeRequest(m_request);
            sendTransactionResult(CHBSqlResult(SQL_OK));
        }
    }
    if (m_openQueries) {
        resumeRequest(m_request);
        sendTransactionResult(CHBSqlResult(SQL_NO_TRANSACTION));
    }
}

void CHBDmsSqlServiceImpl::startQueries(int kind, const int &mode, const CHBString &query)
{
    if (!m_isOpen || m_isClosing)
        return;
    CHBSqlJob *job = 0;
    if (kind == 1)
        job = new CHBSqlJobQueryMulti(m_request, m_id, m_database, m_queries, mode, query);
    else if (kind == 2)
        job = new CHBSqlJobQueryMultiNoTx(m_request, m_id, m_database, m_queries, query);
    startJob(job);
    m_changedTables.insert(m_request, m_queryTables);
    m_jobs.insert(query, m_job);
}
