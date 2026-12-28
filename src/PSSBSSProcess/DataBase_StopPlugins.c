/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

int DataBase_StopPlugins(void) __asm__("FUN_080abc48");

int DataBase_StopPlugins(void)
{
    int ret = 0;
    char *err = 0;
    char sql[1024];
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s IN (SELECT %s FROM %s WHERE %s = 1);",
            "sys_base_phonebook_entries", "PB_ID", "ID", "sys_base_phonebooks", "BKGRND_DWNLD");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        }
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = 1;", "sys_base_phonebooks", "BKGRND_DWNLD");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}
