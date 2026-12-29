/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: strlen=0x0804cc08 _ZN15CHBSqlRecordsetD1Ev=0x08323884 _ZN15CHBSqlRecordsetC1ER15CHBSqlStatementPP12sqlite3_stmti=0x08323940 _Znaj=0x0807e760 _ZdaPv=0x0807e79c strcpy=0x08048cd0 strstr=0x0804ae2c */
#include "CHBSqlStatement.h"
#include "CHBSqlite.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" char *strcpy(char *to, const char *from);
extern "C" const char *strstr(const char *text, const char *part);
extern short *_Tolower __asm__("d_09a610ec");

extern const char sourceFile[] __asm__("s_09488b70");
extern const char intText[] __asm__("s_09488b84");
extern const char charText[] __asm__("s_09488b88");
extern const char clobText[] __asm__("s_09488b90");
extern const char textText[] __asm__("s_09488b98");

int CHBSqlStatement::columnType(int column) const
{
    if (!m_statement)
        hbAssertFailed(114, sourceFile);
    int type = SQL_COLUMN_UNKNOWN;
    const char *declared = sqlite3_column_decltype(m_statement, column);
    if (declared) {
        char *name = new char[strlen(declared) + 1];
        strcpy(name, declared);
        for (char *p = name; *p; p++)
            *p = _Tolower[(int)*p];
        if (strstr(name, intText))
            type = SQL_COLUMN_INTEGER;
        else if (strstr(name, charText) || strstr(name, clobText) || strstr(name, textText))
            type = SQL_COLUMN_CHAR;
        else
            type = SQL_COLUMN_TEXT;
        delete[] name;
    }
    return type;
}

bool CHBSqlStatement::query(CHBSqlRecordset &recordset)
{
    bool ok = false;
    if (m_statement) {
        switch (sqlite3_step(m_statement)) {
        case SQLITE_DONE:
            recordset = CHBSqlRecordset(*this, &m_statement, 1);
            ok = true;
            break;
        case SQLITE_ROW:
            recordset = CHBSqlRecordset(*this, &m_statement, 0);
            ok = true;
            break;
        }
    }
    return ok;
}

bool CHBSqlStatement::bind(int index, long long value)
{
    if (!index)
        hbAssertFailed(273, sourceFile);
    return sqlite3_bind_int64(m_statement, index, value) == SQLITE_OK;
}

bool CHBSqlStatement::bind(int index, const char *text, int copy, const int size)
{
    if (!index)
        hbAssertFailed(289, sourceFile);
    if (text) {
        int length = size;
        if (length < 0)
            length = strlen(text);
        return sqlite3_bind_text(m_statement, index, text, length, copy ? SQLITE_TRANSIENT : 0) == SQLITE_OK;
    }
    hbAssertFailed(290, sourceFile);
    return false;
}

bool CHBSqlStatement::bindBlob(int index, const void *data, int size, int copy)
{
    return sqlite3_bind_blob(m_statement, index, data, size, copy ? SQLITE_TRANSIENT : 0) == SQLITE_OK;
}
