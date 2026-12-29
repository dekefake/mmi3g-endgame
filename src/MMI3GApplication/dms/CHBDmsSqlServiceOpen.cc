/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN12CHBSqlResultC1Ei=0x08323508 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN21CHBSqlJobOpenDatabaseC1EiiP14CHBSqlDatabasePK16CHBDmsCollations=0x083208b4 */
#include "CHBDmsSqlServiceImpl.h"
#include "CHBDmsSqlServiceJobs.h"

extern const char unicodeName[] __asm__("s_09487374");

void CHBDmsSqlServiceImpl::setConfiguration(CHBDmsSqlConfiguration *configuration, int request)
{
    if (configuration && !m_isOpen) {
        m_configuration = configuration;
        if (configuration->databases()->count() > 0)
            m_stateMachine.startup();
        else
            m_stateMachine.initialized();
    } else if (m_isOpen) {
        m_id = DMS_EVENT_DATABASE_JOB;
        CHBSqlJobOpenDatabase *job;
        if (configuration) {
            CHBDmsCollations *collations = configuration->collations();
            if (collations->indexOf(CHBString(unicodeName)) < 0) {
                CHBDmsCollator *collator = configuration->unicodeCollator();
                if (collator) {
                    collator->setLocale(configuration->locale());
                    collations->insert(CHBString(unicodeName), collator);
                }
            }
            job = new CHBSqlJobOpenDatabase(request, m_id, m_database, m_configuration->collations());
        } else {
            job = new CHBSqlJobOpenDatabase(request, m_id, m_database, 0);
        }
        startJob(job);
    }
}

bool CHBDmsSqlServiceImpl::openDatabase(const CHBString &query)
{
    bool isHandled = false;
    int created = createDatabase(query);
    if (created != -1) {
        if (created == 1) {
            setConfiguration(m_configuration, m_request);
        } else if (!m_isOpen) {
            resumeRequest(m_request);
            sendTransactionResult(CHBSqlResult(SQL_DATABASE_NOT_OPEN));
        }
        isHandled = true;
        m_openQueries--;
    }
    return isHandled;
}
