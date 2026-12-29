/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN24CHBSqlJobExecuteExplicitC1EiiP14CHBSqlDatabaseiRKiRK9CHBString=0x0831de20 */
#include "CHBDmsSqlServiceImpl.h"
#include "CHBSqlJobExecuteExplicit.h"

extern const char beginQuery[] __asm__("s_09487350");
extern const char rollbackQuery[] __asm__("s_0948732c");

void CHBDmsSqlServiceImpl::beginTransaction(const int &mode)
{
    CHBSqlResult result = state();
    if (result.m_code) {
        sendTransactionResult(result);
        return;
    }
    m_request = newRequest();
    m_id = DMS_EVENT_DATABASE_JOB;
    CHBString query(beginQuery);
    startJob(new CHBSqlJobExecuteExplicit(m_request, m_id, m_database, TRANSACTION_BEGIN, mode, query));
    m_jobs.insert(query, m_job);
}

void CHBDmsSqlServiceImpl::rollbackTransaction()
{
    CHBSqlResult result = state();
    if (result.m_code) {
        sendTransactionResult(result);
        return;
    }
    if (m_isOpen && !m_isClosing) {
        m_request = newRequest();
        m_id = DMS_EVENT_DATABASE_JOB;
        CHBString query(rollbackQuery);
        startJob(new CHBSqlJobExecuteExplicit(m_request, m_id, m_database, TRANSACTION_ROLLBACK, 1, query));
        m_jobs.insert(query, m_job);
    } else {
        result.set(SQL_DATABASE_NOT_OPEN);
        sendTransactionResult(result);
    }
}
