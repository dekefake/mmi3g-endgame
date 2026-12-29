/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CHBSqlJobEventC2EiiRK12CHBSqlResultRK9CHBString=0x08320ed4 _ZN12CHBSqlResultC1Ei=0x08323508 _ZTV39CHBSqlJobExecuteWithoutTransactionEvent=0x09487e80 _ZN39CHBSqlJobExecuteWithoutTransactionEventC1EiiiiiiRK9CHBString=0x0831a688 */
#pragma interface

#include "CHBSqlJob.h"

class CHBSqlJobExecuteWithoutTransactionEvent : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteWithoutTransactionEvent(int client, int id, int lastId, int executed, int version, int changes,
                                            const CHBString &name);
    virtual ~CHBSqlJobExecuteWithoutTransactionEvent();

private:
    int m_executed;
    int m_lastId;
    int m_version;
    int m_changes;
    CHBString m_name;
};

CHBSqlJobExecuteWithoutTransactionEvent::CHBSqlJobExecuteWithoutTransactionEvent(int client, int id, int lastId,
                                                                                 int executed, int version,
                                                                                 int changes, const CHBString &name)
    : CHBSqlJobEvent(client, id, CHBSqlResult(SQL_OK), sqlNoMessage), m_executed(executed), m_lastId(lastId),
      m_version(version), m_changes(changes), m_name(name)
{
}
