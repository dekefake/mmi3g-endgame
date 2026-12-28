/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeResult(int id, char **result) __asm__("FUN_080b4648");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, unsigned int i, int *v) __asm__("GCFStrArray_GetAsInteger");
int MtagPlugin_SelectInt(const char *table, const char *column, void *names, void *values, void *types,
                         int *out) __asm__("FUN_080a6708");
int MtagPlugin_GetPhonebooks(void *params, void *list) __asm__("FUN_080a687c");
int BasePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a6774");
int BasePlugin_AddPhonebook(int phoneId, int pbTypeId, unsigned int bkgrnd, void *ids) __asm__("FUN_080aceb0");
int DataBase_DeletePhonebookEntries(int pbId) __asm__("FUN_080abd4c");
int DataBase_GetPhoneId(const char *devId, const char *simId, int *id) __asm__("FUN_080abde8");
int DataBase_GetPhonebookTypeId(const char *type, int *id) __asm__("FUN_080abffc");
int DataBase_CountPhonebookEntries(int pbId, int *count) __asm__("FUN_080ac1b4");
int DataBase_AddPhonebookEntries(int pbId, void *entries) __asm__("FUN_080ac2c0");
int DataBase_AddNewPhonebookEntries(int pbId, void *entries) __asm__("FUN_080ac68c");

extern int BasePlugin_state __asm__("d_0839f498");

int BasePlugin_Exec(int *handle, unsigned int cmd, void *params, void *values) __asm__("FUN_080ad28c");

static __inline__ int sBasePlugin_Begin(void)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "BEGIN TRANSACTION %s", "INSERT_PB_ENTRIES");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_Commit(void)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "COMMIT TRANSACTION %s", "INSERT_PB_ENTRIES");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_Rollback(void)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "ROLLBACK TRANSACTION %s", "INSERT_PB_ENTRIES");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_GetPhones(void *const values)
{
    int ret = 0;
    char sql[1024];
    int ncol;
    char *err;
    char **table;
    int nrow;
    int num;
    int i;
    int j;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        num = 0;
        StarRec_PAL_sprintf(sql, "SELECT COUNT(*) FROM %s;", "sys_base_phones");
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        } else {
            if (nrow == 1) {
                num = StarRec_PAL_atoi32(table[ncol]);
                if (GCFStrArray_AddByInteger(values, num) != 0)
                    ret = 4;
            }
            Unidb_FreeResult(*db, table);
            if (num > 0) {
                StarRec_PAL_sprintf(sql, "SELECT %s, %s FROM %s;", "DEV_ID", "SIM_ID", "sys_base_phones");
                if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) != 0) {
                    ret = 3;
                    DataBase_FreeResult(&err);
                } else {
                    for (i = 1; i < nrow + 1; i++) {
                        for (j = 0; j < ncol; j++) {
                            if (GCFStrArray_Add(values, table[i * ncol + j]) != 0)
                                ret = 4;
                        }
                    }
                }
                Unidb_FreeResult(*db, table);
            }
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_DeletePhonebooks(void *const params)
{
    int ret = 0;
    char sql[1024];
    char *devId = 0;
    char *simId = 0;
    char *type = 0;
    unsigned int num = 0;
    char *err;
    int *db;

    if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num != 3)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (GCFStrArray_Get(params, 0, &devId) != 0)
        ret = 4;
    else if (GCFStrArray_Get(params, 1, &simId) != 0)
        ret = 4;
    else if (GCFStrArray_Get(params, 2, &type) != 0)
        ret = 4;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql,
            "DELETE FROM %s WHERE %s = (SELECT %s FROM %s WHERE %s = '%s' AND %s = '%s') AND %s = (SELECT %s FROM %s WHERE %s = '%s');",
            "sys_base_phonebooks", "PHONE_ID", "ID", "sys_base_phones", "DEV_ID", devId, "SIM_ID",
                            simId, "PB_TYPE_ID", "ID", "sys_base_phonebook_type", "TYPE", type);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_DeletePhone(void *const params)
{
    int ret = 0;
    char sql[1024];
    unsigned char *devId = 0;
    unsigned char *simId = 0;
    unsigned int num = 0;
    char *err;
    int *db;

    if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num != 2)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (GCFStrArray_Get(params, 0, (char **)&devId) != 0)
        ret = 4;
    else if (GCFStrArray_Get(params, 1, (char **)&simId) != 0)
        ret = 4;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = '%s' AND %s = '%s';", "sys_base_phones", "DEV_ID", devId,
            "SIM_ID", simId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_DeleteAllPhones(void)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s;", "sys_base_phones");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_NewPhonebook(const int phoneId, const int pbTypeId, void *const ids)
{
    int ret = 1;
    char sql[1024];
    void *names = 0;
    void *values = 0;
    void *types = 0;
    char *err = 0;
    int id = 0;
    int *db = DataBase_GetDb();

    if (db == 0)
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

static __inline__ int sBasePlugin_SelectEntries(const int pbId, void *const params, void *const values)
{
    int ret = 0;
    char sql[1024];
    int total = 0;
    int from = 0;
    int to = 0;
    unsigned int num = 0;
    int ncol;
    char *err;
    char **table;
    int nrow;
    int cnt;
    int *db;
    int i;
    int j;

    if (values == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num != 2)
        ret = 1;
    else if (BasePlugin_PhonebookCheck(pbId) == 0)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (DataBase_CountPhonebookEntries(pbId, &total) != 0)
        ret = 4;
    else if (GCFStrArray_GetAsInteger(params, 0, &from) != 0)
        ret = 4;
    else if (GCFStrArray_GetAsInteger(params, 1, &to) != 0)
        ret = 4;
    else if (from < 0 || total <= from)
        ret = 1;
    else if (to < 0 || total <= to)
        ret = 1;
    else if (from > to)
        ret = 1;
    else {
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        cnt = to - from + 1;
        StarRec_PAL_sprintf(sql,
            "SELECT %s, %s, %s, %s, %s, %s, %s FROM %s WHERE %s = %d ORDER BY %s LIMIT %d OFFSET %d;", "DEVPB_ID",
            "NAME", "NUMBER", "NR_TYPE", "CAT", "CLASS", "SOUND", "sys_base_phonebook_entries", "PB_ID", pbId,
            "DEVPB_ID",
                            cnt, from);
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) == 0) {
            if (cnt != nrow)
                ret = 3;
            else {
                for (i = 1; i < nrow + 1; i++) {
                    for (j = 0; j < ncol; j++) {
                        if (GCFStrArray_Add(values, table[i * ncol + j]) != 0)
                            ret = 4;
                    }
                }
            }
        } else {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        Unidb_FreeResult(*db, table);
    }
    return ret;
}

static __inline__ int sBasePlugin_SelectShortEntries(const int pbId, void *const params, void *const values)
{
    int ret = 0;
    char sql[1024];
    int total = 0;
    int from = 0;
    int to = 0;
    unsigned int num = 0;
    int ncol;
    char *err;
    char **table;
    int nrow;
    int cnt;
    int *db;
    int i;
    int j;

    if (values == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num != 2)
        ret = 1;
    else if (BasePlugin_PhonebookCheck(pbId) == 0)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (DataBase_CountPhonebookEntries(pbId, &total) != 0)
        ret = 4;
    else if (GCFStrArray_GetAsInteger(params, 0, &from) != 0)
        ret = 4;
    else if (GCFStrArray_GetAsInteger(params, 1, &to) != 0)
        ret = 4;
    else if (from < 0 || total <= from)
        ret = 1;
    else if (to < 0 || total <= to)
        ret = 1;
    else if (from > to)
        ret = 1;
    else {
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        cnt = to - from + 1;
        StarRec_PAL_sprintf(sql, "SELECT %s, %s, %s, %s, %s FROM %s WHERE %s = %d ORDER BY %s LIMIT %d OFFSET %d;",
            "DEVPB_ID", "NAME", "NUMBER", "NR_TYPE", "CAT", "sys_base_phonebook_entries", "PB_ID", pbId, "DEVPB_ID",
                            cnt, from);
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) == 0) {
            if (cnt != nrow)
                ret = 3;
            else {
                for (i = 1; i < nrow + 1; i++) {
                    for (j = 0; j < ncol; j++) {
                        if (GCFStrArray_Add(values, table[i * ncol + j]) != 0)
                            ret = 4;
                    }
                }
            }
        } else {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        Unidb_FreeResult(*db, table);
    }
    return ret;
}

static __inline__ int sBasePlugin_DownloadFinished(const int newPbId, const int oldPbId)
{
    int ret = 0;
    char sql[1024];
    void *names = 0;
    void *values = 0;
    void *types = 0;
    int bkgrnd = 0;
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else if (BasePlugin_PhonebookCheck(oldPbId) == 0)
        ret = 1;
    else if (BasePlugin_PhonebookCheck(newPbId) == 0)
        ret = 1;
    else if (GCFStrArray_Init(&names) != 0)
        ret = 4;
    else if (GCFStrArray_Init(&values) != 0)
        ret = 4;
    else if (GCFStrArray_Init(&types) != 0)
        ret = 4;
    else if (GCFStrArray_Add(names, "ID") != 0)
        ret = 4;
    else if (GCFStrArray_AddByInteger(values, oldPbId) != 0)
        ret = 4;
    else if (GCFStrArray_Add(types, "NUMERIC") != 0)
        ret = 4;
    else if (MtagPlugin_SelectInt("sys_base_phonebooks", "BKGRND_DWNLD", names, values, types, &bkgrnd) == 0)
        ret = 4;
    else if (bkgrnd == 0)
        ret = 4;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = %d;", "sys_base_phonebook_entries", "PB_ID", newPbId);
        if (Unidb_Exec(*db, "BEGIN IMMEDIATE TRANSACTION _PB_BASE_BACKGRND_DWNLOAD_FINISHED", &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = %d;", "sys_base_phonebooks", "ID", newPbId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        StarRec_PAL_sprintf(sql, "UPDATE %s SET %s = %d WHERE %s = %d;", "sys_base_phonebooks", "BKGRND_DWNLD", 0, "ID",
            oldPbId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        if (ret == 0) {
            if (Unidb_Exec(*db, "COMMIT TRANSACTION _PB_BASE_BACKGRND_DWNLOAD_FINISHED", &err) != 0) {
                ret = 3;
                DataBase_FreeResult(&err);
            }
        } else {
            if (Unidb_Exec(*db, "ROLLBACK TRANSACTION _PB_BASE_BACKGRND_DWNLOAD_FINISHED", &err) != 0) {
                ret = 3;
                DataBase_FreeResult(&err);
            }
        }
    }
    if (names != 0 && GCFStrArray_DeInit(&names) != 0)
        ret = 4;
    if (values != 0 && GCFStrArray_DeInit(&values) != 0)
        ret = 4;
    if (types != 0 && GCFStrArray_DeInit(&types) != 0)
        ret = 4;
    return ret;
}

static __inline__ int sBasePlugin_DeletePhonebook(const int pbId)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else if (BasePlugin_PhonebookCheck(pbId) == 0)
        ret = 1;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s WHERE %s = %d;", "sys_base_phonebooks", "ID", pbId);
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ int sBasePlugin_CountDeviceEntries(const char *const devId, int *const count)
{
    int ret = 0;
    char sql[1024];
    int ncol;
    char *err;
    char **table;
    int nrow;
    int *db;

    if (devId == 0)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else {
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        StarRec_PAL_sprintf(sql,
            "select count(*) from %s as p, %s as pb, %s as pbe where p.%s = \"%s\" and p.%s = pb.%s and pb.%s = pbe.%s;",
            "sys_base_phones", "sys_base_phonebooks", "sys_base_phonebook_entries", "DEV_ID", devId, "ID", "PHONE_ID",
            "ID",
                            "PB_ID");
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) == 0) {
            if (nrow == 1)
                *count = StarRec_PAL_atoi32(table[ncol]);
        } else {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        Unidb_FreeResult(*db, table);
    }
    return ret;
}

int BasePlugin_Exec(int *const handle, const unsigned int cmd, void *const params, void *const values)
{
    int ret = 0;
    unsigned int num = 0;
    int phoneId = 0;
    int newPbId = 0;
    int oldPbId = 0;
    int pbTypeId = 0;
    char *devId = 0;
    char *simId = 0;
    char *type = 0;
    unsigned int bkgrnd = 5;
    int count = 0;

    if (BasePlugin_state == 0)
        ret = 4;
    else {
        switch (cmd) {
        case 11:
            if (handle != 0)
                ret = 1;
            else
                ret = sBasePlugin_Begin();
            break;
        case 12:
            if (handle != 0)
                ret = 1;
            else
                ret = sBasePlugin_Commit();
            break;
        case 13:
            if (handle != 0)
                ret = 1;
            else
                ret = sBasePlugin_Rollback();
            break;
        case 10:
            if (handle != 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else
                ret = MtagPlugin_GetPhonebooks(params, values);
            break;
        case 9:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else
                ret = sBasePlugin_GetPhones(values);
            break;
        case 15:
            if (handle != 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sBasePlugin_DeletePhonebooks(params);
            break;
        case 14:
            if (handle != 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sBasePlugin_DeletePhone(params);
            break;
        case 5:
            if (handle == 0)
                ret = 1;
            else
                ret = DataBase_DeletePhonebookEntries(*handle);
            break;
        case 16:
            ret = sBasePlugin_DeleteAllPhones();
            break;
        case 8:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
                ret = 1;
            else if (num != 3)
                ret = 1;
            else if (GCFStrArray_Get(params, 0, &devId) != 0)
                ret = 1;
            else if (GCFStrArray_Get(params, 1, &simId) != 0)
                ret = 1;
            else if (GCFStrArray_Get(params, 2, &type) != 0)
                ret = 1;
            else if (DataBase_GetPhoneId(devId, simId, &phoneId) != 1)
                ret = 4;
            else if (DataBase_GetPhonebookTypeId(type, &pbTypeId) != 1)
                ret = 4;
            else if (sBasePlugin_NewPhonebook(phoneId, pbTypeId, values) != 1)
                ret = 4;
            else
                ret = 0;
            break;
        case 6:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
                ret = 1;
            else if (num != 4)
                ret = 1;
            else if (GCFStrArray_Get(params, 0, &devId) != 0)
                ret = 1;
            else if (GCFStrArray_Get(params, 1, &simId) != 0)
                ret = 1;
            else if (GCFStrArray_Get(params, 2, &type) != 0)
                ret = 1;
            else if (GCFStrArray_GetAsInteger(params, 3, (int *)&bkgrnd) != 0)
                ret = 1;
            else if (bkgrnd > 1)
                ret = 1;
            else if (DataBase_GetPhoneId(devId, simId, &phoneId) != 1)
                ret = 4;
            else if (DataBase_GetPhonebookTypeId(type, &pbTypeId) != 1)
                ret = 4;
            else if (BasePlugin_AddPhonebook(phoneId, pbTypeId, bkgrnd, values) != 1)
                ret = 4;
            else
                ret = 0;
            break;
        case 0:
            if (handle == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = DataBase_AddPhonebookEntries(*handle, params);
            break;
        case 1:
            if (handle == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = DataBase_AddNewPhonebookEntries(*handle, params);
            break;
        case 3:
            if (handle == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sBasePlugin_SelectEntries(*handle, params, values);
            break;
        case 2:
            if (handle == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sBasePlugin_SelectShortEntries(*handle, params, values);
            break;
        case 4:
            if (handle == 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if ((ret = DataBase_CountPhonebookEntries(*handle, &count)) != 0)
                ;
            else if (GCFStrArray_AddByInteger(values, count) != 0)
                ret = 4;
            break;
        case 7:
            if (params == 0)
                ret = 1;
            else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
                ret = 1;
            else if (num != 2)
                ret = 1;
            else if (GCFStrArray_GetAsInteger(params, 0, &oldPbId) != 0)
                ret = 1;
            else if (GCFStrArray_GetAsInteger(params, 1, &newPbId) != 0)
                ret = 1;
            else
                ret = sBasePlugin_DownloadFinished(newPbId, oldPbId);
            break;
        case 17:
            if (handle == 0)
                ret = 1;
            else
                ret = sBasePlugin_DeletePhonebook(*handle);
            break;
        case 18:
            if (handle != 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (GCFStrArray_Get(params, 0, &devId) != 0)
                ret = 1;
            else if ((ret = sBasePlugin_CountDeviceEntries(devId, &count)) != 0)
                ;
            else if (GCFStrArray_AddByInteger(values, count) != 0)
                ret = 4;
            break;
        default:
            ret = 1;
            break;
        }
    }
    return ret;
}
