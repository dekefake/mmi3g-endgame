/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN15CHBSqlRecordsetC1Ev=0x083238b8 _ZN15CHBSqlRecordset4nextEv=0x083235a0 _ZNK15CHBSqlRecordset5toIntEi=0x083236f0 _ZN15CHBSqlRecordsetD1Ev=0x08323884 */
#include "CHBSqlStatement.h"
#include "CHBSqlite.h"

bool CHBSqlStatement::execute(int *changes)
{
    sqlite3_stmt *statement = m_statement;
    if (!statement)
        return false;
    int result = sqlite3_step(statement);
    if (result == SQLITE_DONE) {
        if (changes)
            *changes = sqlite3_changes(sqlite3_db_handle(statement));
    }
    return result == SQLITE_DONE;
}

bool CHBSqlStatement::query(int &value)
{
    CHBSqlRecordset recordset;
    bool isDone = query(recordset);
    if (isDone && recordset.next()) {
        value = recordset.toInt(0);
        isDone = true;
    }
    return isDone;
}
