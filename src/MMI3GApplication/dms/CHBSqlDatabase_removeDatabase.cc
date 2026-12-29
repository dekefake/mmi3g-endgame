/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBSqlDatabase.h"

int removeDatabaseFile(const char *name) __asm__("FUN_08331a1c");
void sqlite3_trace(sqlite3 *handle, void (*trace)(void *, const char *), void *context) __asm__("FUN_0804aaac");
void sqlite3_interrupt(sqlite3 *handle) __asm__("FUN_0804bc2c");

void CHBSqlDatabase::removeDatabase()
{
    if (m_recovery)
        m_recovery->databaseRemoved(m_file, m_name);
    removeDatabaseFile(m_file.c_str());
}

void CHBSqlDatabase::stopTrace()
{
    if (isOpen())
        sqlite3_trace(m_handle, 0, 0);
}

void CHBSqlDatabase::interrupt()
{
    if (isOpen())
        sqlite3_interrupt(m_handle);
}
