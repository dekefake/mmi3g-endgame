/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN16CHBDmsStringListC1Ei=0x0806c468 _ZN16CHBDmsStringListC1Ev=0x080642b0 _ZN16CHBDmsStringListD1Ev=0x0804d4b0 _ZN9CDmsWhereC1Ev=0x08328cc4 _ZN9CDmsWhereD1Ev=0x08305d40 _ZN10CDmsUpdateC1ERK9CHBStringRK9CDmsWhereiiS2_=0x08332d28 _ZN10CDmsUpdateD1Ev=0x08332d6c _ZN18CDmsMultiStatementC1Ev=0x08309adc _ZN18CDmsMultiStatementC1ERKS_=0x0830a830 _ZN18CDmsMultiStatementD1Ev=0x083079ac _ZN15CHBDmsTableListC1Ev=0x08307240 _ZN15CHBDmsTableListD1Ev=0x08307954 _ZN32CHBSqlJobExecuteMultiTransactionC1EiiP14CHBSqlDatabaseRK18CDmsMultiStatementRKiRK9CHBString=0x0831c530 _ZN21CHBSqlJobNotifyTablesC1EiRK16CHBDmsStringListii=0x0831f674 */
#include "CHBDmsSqlServiceImpl.h"
#include "CHBDmsSqlServiceJobs.h"

void CHBDmsSqlServiceImpl::execute(const CHBDmsStringList &tables, const int &changes,
                                   const CHBDmsMultiStatementInfo &info)
{
    CHBSqlResult result = state();
    if (result.m_code)
        return;
    CDmsMultiStatement statements = info.statements();
    CHBString query = statements[0].m_query;
    if (query.length()) {
        CDmsMultiStatement expanded;
        CHBDmsStringList changed;
        m_id = DMS_EVENT_BATCH;
        for (int i = 0; i < statements.count(); i++) {
            query = statements[i].m_query;
            CHBDmsTableList entries;
            CHBDmsStringList columns(10);
            statements[i].m_where.columns(columns);
            if (!resolve(query, entries, columns)) {
                resumeRequest(m_request);
                sendTransactionResult(CHBSqlResult(SQL_UNKNOWN_DATABASE));
                return;
            }
            if (columns.count() == 0) {
                CDmsWhere none;
                statements[i].m_where = none;
            }
            for (int j = 0; j < entries.count(); j++) {
                if (entries[j].m_isAttached == 1 && entries[j].m_database.length() && changed.indexOf(entries[j].m_database) < 0)
                    changed.append(entries[j].m_database);
                if (j == 0) {
                    CHBString alternative = statements[i].m_alternative;
                    columns.clear();
                    statements[i].m_where.columns(columns);
                    CHBDmsTableList alternatives;
                    if (!resolve(alternative, alternatives, columns)) {
                        resumeRequest(m_request);
                        sendTransactionResult(CHBSqlResult(SQL_UNKNOWN_DATABASE));
                        return;
                    }
                    if (columns.count() == 0) {
                        CDmsWhere none;
                        statements[i].m_where = none;
                    }
                    expanded.add(entries[0].m_query, statements[i].m_where, statements[i].m_returnsId,
                                 entries[0].m_ignoreErrors != 0, alternatives[0].m_query);
                } else if (entries[j].m_hasParameters == 1) {
                    expanded.add(entries[j].m_query, statements[0].m_where, entries[j].m_ignoreErrors != 0);
                } else {
                    expanded.add(entries[j].m_query, entries[j].m_ignoreErrors != 0);
                }
            }
        }
        if (m_isOpen && !m_isClosing) {
            startJob(new CHBSqlJobExecuteMultiTransaction(m_request, m_id, m_database, expanded, 1, query));
            m_jobs.insert(query, m_job);
        }
    }
    if (m_isOpen && !m_isClosing) {
        startJob(new CHBSqlJobNotifyTables(2, tables, changes, m_id));
    } else {
        resumeRequest(m_request);
        result.set(SQL_DATABASE_NOT_OPEN);
        sendTransactionResult(result);
    }
}
