/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN15CHBSqlRecordset5resetEv=0x083235e8 _ZNK15CHBSqlRecordset6isNullEi=0x083236b0 _ZN7CHBListIiEaSERKS0_=0x08322b7c */
#include "CHBSqlStatement.h"
#include "CHBSqlite.h"

bool CHBSqlRecordset::reset()
{
    bool isReset = false;
    if (m_statement && *m_statement) {
        m_first = 0;
        isReset = sqlite3_reset(*m_statement) == SQLITE_OK;
    }
    return isReset;
}

bool CHBSqlRecordset::isNull(int column) const
{
    if (!isEmpty() && m_statement)
        return sqlite3_column_type(*m_statement, column) == SQLITE_NULL;
    return false;
}

CHBSqlRecordset &CHBSqlRecordset::operator=(const CHBSqlRecordset &recordset)
{
    if (this != &recordset) {
        m_types = recordset.m_types;
        m_empty = recordset.m_empty;
        m_first = recordset.m_first;
        m_statement = recordset.m_statement;
    }
    return *this;
}
