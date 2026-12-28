/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeResult(int id, char **result) __asm__("FUN_080b4648");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

int MergePlugin_GetPhonebookIds(void *params, void *list) __asm__("FUN_080a7fc0");

int MergePlugin_GetPhonebookIds(void *params, void *list)
{
    int ret = 0;
    char sql[1024];
    unsigned int num = 0;
    char *devId = 0;
    char *simId = 0;
    int ncol;
    char *err;
    char **table;
    int nrow;
    int *db;
    int i;

    if (params == 0)
        ret = 1;
    else if (list == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num != 2)
        ret = 1;
    else if (GCFStrArray_Get(params, 0, &devId) != 0)
        ret = 4;
    else if (GCFStrArray_Get(params, 1, &simId) != 0)
        ret = 4;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else {
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        StarRec_PAL_sprintf(sql,
            "SELECT DISTINCT %s FROM %s WHERE %s IN (SELECT %s FROM %s WHERE %s IN ( SELECT %s FROM %s WHERE %s = ( SELECT %s FROM %s WHERE %s = '%s' AND %s = '%s' ) AND %s = 0 ));",
            "PB_ID", "sys_merge_phonebook_entries", "PB_ENTRY_ID", "ID", "sys_base_phonebook_entries", "PB_ID", "ID",
                            "sys_base_phonebooks", "PHONE_ID", "ID", "sys_base_phones", "DEV_ID", devId, "SIM_ID",
                                simId,
                            "BKGRND_DWNLD");
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        } else if (nrow > 0) {
            for (i = 1; i <= nrow; i++) {
                if (GCFStrArray_Add(list, table[i]) != 0) {
                    ret = 4;
                    i = nrow;
                }
            }
        }
        Unidb_FreeResult(*db, table);
    }
    return ret;
}
