/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int MergePlugin_TypeExists(int type) __asm__("FUN_080a84a8");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");
long long Unidb_LastInsertRowid(int id) __asm__("FUN_080b4c08");

int MergePlugin_AddPhonebook(int type, int *id) __asm__("FUN_080a8764");

int MergePlugin_AddPhonebook(int type, int *id)
{
    int ret = 1;
    char sql[1024];
    char *err = 0;
    int *db;

    if (id == 0)
        ret = 0;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 0;
    else if (MergePlugin_TypeExists(type) == 0)
        ret = 0;
    else {
        StarRec_PAL_sprintf(sql, "INSERT INTO %s (%s) VALUES(%d);", "sys_merge_phonebooks", "PB_TYPE_ID", type);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 0;
            DataBase_FreeResult(&err);
        }
        *id = Unidb_LastInsertRowid(*db);
    }
    return ret;
}
