/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
#include "CHBSqlStatement.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char sourceFile[] __asm__("s_094889b4");
extern const char beginImmediate[] __asm__("s_094889d8");
extern const char beginExclusive[] __asm__("s_094889e8");
extern const char beginDeferred[] __asm__("s_094889f8");
extern const char commitText[] __asm__("s_09488a08");

int CHBSqlTransaction::begin(int mode)
{
    if (m_active)
        hbAssertFailed(47, sourceFile);
    switch (mode) {
    case TRANSACTION_IMMEDIATE:
        m_active = m_database.executeDirect(beginImmediate);
        break;
    case TRANSACTION_EXCLUSIVE:
        m_active = m_database.executeDirect(beginExclusive);
        break;
    default:
        m_active = m_database.executeDirect(beginDeferred);
        break;
    }
    return m_active;
}

int CHBSqlTransaction::commit(int restart, int mode)
{
    if (!m_active)
        hbAssertFailed(69, sourceFile);
    if (m_database.executeDirect(commitText)) {
        m_active = 0;
        if (restart) {
            if (begin(mode)) {
                m_active = 1;
                return COMMIT_OK;
            }
            return COMMIT_NOT_RESTARTED;
        }
        return COMMIT_OK;
    }
    return m_database.errorCode() == SQL_BUSY ? COMMIT_BUSY : COMMIT_FAILED;
}
