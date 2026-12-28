/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct sqlite3 sqlite3;

char *sqlite3_mprintf(const char *fmt, ...);
void sqlite3_free(char *p);

int Unidb_GetDb(int id, sqlite3 **db) __asm__("FUN_080b4570");
void Unidb_Free(char *p) __asm__("FUN_080b455c");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
int Unidb_ObjectExists(int id, const char *name, int type) __asm__("FUN_080b47bc");

int Unidb_CreateSysTables(int id) __asm__("FUN_080b488c");

int Unidb_CreateSysTables(int id)
{
    int ret = 0;
    sqlite3 *db = 0;
    char *err;
    char *sql;
    char *trigger;

    if (Unidb_GetDb(id, &db) != 0)
        ret = 102;
    else {
        if (Unidb_ObjectExists(id, "UNIDB_SYS_TABLE", 0) == 104) {
            sql = sqlite3_mprintf("CREATE TEMPORARY TABLE %s(id integer PRIMARY KEY AUTOINCREMENT, huni_db integer NOT NULL, sql_command varchar(%d), entrydate DATETIME)",
                "UNIDB_SYS_TABLE", 1024);
            trigger = sqlite3_mprintf("CREATE TRIGGER insert_SYS_TABLE_TEMP_TABLES_entrydate after insert on %s begin update %s set entrydate = DATETIME('NOW') where rowid = new.rowid; end;",
                "UNIDB_SYS_TABLE", "UNIDB_SYS_TABLE");
            ret = Unidb_Exec(id, sql, &err);
            if (ret == 0)
                ret = Unidb_Exec(id, trigger, &err);
            if (ret != 0 && err != 0)
                Unidb_Free(err);
            sqlite3_free(sql);
            sqlite3_free(trigger);
        } else {
            sql = sqlite3_mprintf("DELETE FROM %s WHERE huni_db = %d", "UNIDB_SYS_TABLE", id);
            if (Unidb_Exec(id, sql, &err) != 0 && err != 0)
                Unidb_Free(err);
            sqlite3_free(sql);
        }
        if (Unidb_ObjectExists(id, "UNIDB_SYS_TABLE_RESULTSET", 0) == 104)
            sql = sqlite3_mprintf("CREATE TEMPORARY TABLE %s(id integer PRIMARY KEY AUTOINCREMENT, sys_id integer NOT NULL, huni_db integer NOT NULL, p_res integer NOT NULL,  rows integer NOT NULL, columns integer NOT NULL, last_requested_rowidx integer)",
                "UNIDB_SYS_TABLE_RESULTSET");
        else
            sql = sqlite3_mprintf("DELETE FROM %s WHERE huni_db = %d", "UNIDB_SYS_TABLE_RESULTSET", id);
        ret = Unidb_Exec(id, sql, &err);
        if (ret != 0 && err != 0)
            Unidb_Free(err);
        sqlite3_free(sql);
    }
    return ret;
}
