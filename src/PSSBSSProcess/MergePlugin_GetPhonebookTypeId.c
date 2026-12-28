/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int MtagPlugin_SelectInt(const char *table, const char *col, void *names, void *values, void *types, int *out)
    __asm__("FUN_080a6708");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

int MergePlugin_GetPhonebookTypeId(const char *type, int *id) __asm__("FUN_080a85b0");

int MergePlugin_GetPhonebookTypeId(const char *type, int *id)
{
    int ret = 1;
    char sql[1024];
    void *names = 0;
    void *values = 0;
    void *types = 0;
    char *err = 0;
    int *db;

    if (id == 0)
        ret = 0;
    else if (type == 0)
        ret = 0;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 0;
    else if (GCFStrArray_Init(&names) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&values) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&types) != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "CREATION_TYPE") != 0)
        ret = 0;
    else if (GCFStrArray_Add(values, type) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "STRING") != 0)
        ret = 0;
    else if (MtagPlugin_SelectInt("sys_merge_phonebook_type", "ID", names, values, types, id) != 1) {
        StarRec_PAL_sprintf(sql, "INSERT INTO %s (%s) VALUES('%s');", "sys_merge_phonebook_type", "CREATION_TYPE",
            type);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 0;
            DataBase_FreeResult(&err);
        } else if (MtagPlugin_SelectInt("sys_merge_phonebook_type", "ID", names, values, types, id) != 1)
            ret = 0;
    }
    if (names != 0 && GCFStrArray_DeInit(&names) != 0)
        ret = 0;
    if (values != 0 && GCFStrArray_DeInit(&values) != 0)
        ret = 0;
    if (types != 0 && GCFStrArray_DeInit(&types) != 0)
        ret = 0;
    return ret;
}
