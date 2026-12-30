/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBSqlStatement.h"

extern const char textSqlStatementFile[] __asm__("s_09488b70");
int sqlite3_column_count(sqlite3_stmt *statement) __asm__("FUN_0804a8b4");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

int CHBSqlStatement::columnCount() const
{
    if (!m_statement)
        hbAssertFailed(90, textSqlStatementFile);
    return sqlite3_column_count(m_statement);
}
