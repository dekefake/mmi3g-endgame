/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int MergePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a818c");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

int MergePlugin_RemovePhonebook(int pbId) __asm__("FUN_080a8294");

int MergePlugin_RemovePhonebook(int pbId)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int began;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else if (MergePlugin_PhonebookCheck(pbId) != 1)
        ret = 1;
    else {
        err = 0;
        began = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = %d;", "sys_merge_phonebooks", "ID", pbId);
        if (Unidb_Exec(*db, "BEGIN TRANSACTION _REMOVE_MERGED_PHONEBOOK", &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        } else
            began = 1;
        if (ret == 0 && Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        if (began == 1) {
            if (ret == 0) {
                if (Unidb_Exec(*db, "COMMIT TRANSACTION _REMOVE_MERGED_PHONEBOOK", &err) != 0) {
                    ret = 4;
                    DataBase_FreeResult(&err);
                }
            } else if (Unidb_Exec(*db, "ROLLBACK TRANSACTION _REMOVE_MERGED_PHONEBOOK", &err) != 0) {
                ret = 4;
                DataBase_FreeResult(&err);
            }
        }
    }
    return ret;
}
