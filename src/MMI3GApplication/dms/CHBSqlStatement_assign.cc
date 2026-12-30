/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBSqlStatement.h"

CHBSqlStatement &CHBSqlStatement::operator=(CHBSqlStatement &statement)
{
    if (this != &statement) {
        finalize();
        m_statement = statement.m_statement;
        statement.m_statement = 0;
    }
    return *this;
}
