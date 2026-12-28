/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int MtagPlugin_SelectInt(const char *table, const char *column, void *names, void *values, void *types,
                         int *out) __asm__("FUN_080a6708");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");
int DataBase_DeletePhonebookEntries(int pbId) __asm__("FUN_080abd4c");

int BasePlugin_AddPhonebook(int phoneId, int pbTypeId, unsigned int bkgrnd, void *ids) __asm__("FUN_080aceb0");

int BasePlugin_AddPhonebook(int phoneId, int pbTypeId, unsigned int bkgrnd, void *ids)
{
    int ret = 1;
    char sql[1024];
    void *names = 0;
    void *values = 0;
    void *types = 0;
    char *err = 0;
    int id = 0;
    int bgId = 0;
    int *db = 0;

    if (ids == 0)
        ret = 0;
    else if (bkgrnd > 1)
        ret = 0;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 0;
    else if (GCFStrArray_Init(&names) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&values) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&types) != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "PB_TYPE_ID") != 0)
        ret = 0;
    else if (GCFStrArray_AddByInteger(values, pbTypeId) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "NUMERIC") != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "PHONE_ID") != 0)
        ret = 0;
    else if (GCFStrArray_AddByInteger(values, phoneId) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "NUMERIC") != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "BKGRND_DWNLD") != 0)
        ret = 0;
    else if (GCFStrArray_AddByInteger(values, 0) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "NUMERIC") != 0)
        ret = 0;
    else if (MtagPlugin_SelectInt("sys_base_phonebooks", "ID", names, values, types, &id) != 1) {
        StarRec_PAL_sprintf(sql, "INSERT INTO %s(PB_TYPE_ID,PHONE_ID, BKGRND_DWNLD) VALUES(%d,%d,0);",
            "sys_base_phonebooks", pbTypeId, phoneId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 0;
            DataBase_FreeResult(&err);
        } else if (MtagPlugin_SelectInt("sys_base_phonebooks", "ID", names, values, types, &id) != 1)
            ret = 0;
    } else if (bkgrnd == 0 && DataBase_DeletePhonebookEntries(id) != 0)
        ret = 0;
    if ((ret == 1) & (bkgrnd == 1)) {
        if (GCFStrArray_RemoveAll(values) != 0 || GCFStrArray_AddByInteger(values, pbTypeId) != 0
            || GCFStrArray_AddByInteger(values, phoneId) != 0 || GCFStrArray_AddByInteger(values, 1) != 0)
            ret = 0;
        else if (MtagPlugin_SelectInt("sys_base_phonebooks", "ID", names, values, types, &bgId) != 1) {
            StarRec_PAL_sprintf(sql, "INSERT INTO %s(PB_TYPE_ID,PHONE_ID, BKGRND_DWNLD) VALUES(%d,%d,1);",
                "sys_base_phonebooks", pbTypeId, phoneId);
            if (db == 0)
                ret = 0;
            else if (Unidb_Exec(*db, sql, &err) != 0) {
                ret = 0;
                DataBase_FreeResult(&err);
            } else if (MtagPlugin_SelectInt("sys_base_phonebooks", "ID", names, values, types, &bgId) != 1)
                ret = 0;
            else if (GCFStrArray_AddByInteger(ids, bgId) != 0)
                ret = 0;
        } else {
            StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = %d;", "sys_base_phonebook_entries", "PB_ID", bgId);
            if (db == 0)
                ret = 0;
            else if (Unidb_Exec(*db, sql, &err) != 0) {
                ret = 0;
                DataBase_FreeResult(&err);
            } else if (GCFStrArray_AddByInteger(ids, bgId) != 0)
                ret = 0;
        }
    }
    if (ret == 1)
        ret = GCFStrArray_AddByInteger(ids, id) == 0;
    if (names != 0 && GCFStrArray_DeInit(&names) != 0)
        ret = 0;
    if (values != 0 && GCFStrArray_DeInit(&values) != 0)
        ret = 0;
    if (types != 0 && GCFStrArray_DeInit(&types) != 0)
        ret = 0;
    return ret;
}
