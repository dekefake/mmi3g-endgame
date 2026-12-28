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

int DataBase_GetPhoneId(const char *devId, const char *simId, int *id) __asm__("FUN_080abde8");

int DataBase_GetPhoneId(const char *devId, const char *simId, int *id)
{
    int ret = 1;
    char sql[1024];
    void *names = 0;
    void *values = 0;
    void *types = 0;
    char *err = 0;
    int *db;

    if (devId == 0)
        ret = 0;
    else if (simId == 0)
        ret = 0;
    else if (id == 0)
        ret = 0;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 0;
    else if (GCFStrArray_Init(&names) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&values) != 0)
        ret = 0;
    else if (GCFStrArray_Init(&types) != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "SIM_ID") != 0)
        ret = 0;
    else if (GCFStrArray_Add(values, simId) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "STRING") != 0)
        ret = 0;
    else if (GCFStrArray_Add(names, "DEV_ID") != 0)
        ret = 0;
    else if (GCFStrArray_Add(values, devId) != 0)
        ret = 0;
    else if (GCFStrArray_Add(types, "STRING") != 0)
        ret = 0;
    else if (MtagPlugin_SelectInt("sys_base_phones", "ID", names, values, types, id) != 1) {
        StarRec_PAL_sprintf(sql, "INSERT INTO %s (%s,%s) VALUES('%s','%s');", "sys_base_phones", "SIM_ID", "DEV_ID",
            simId, devId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 0;
            DataBase_FreeResult(&err);
        } else if (MtagPlugin_SelectInt("sys_base_phones", "ID", names, values, types, id) != 1)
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
