/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int BasePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a6774");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeResult(int id, char **result) __asm__("FUN_080b4648");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
char *Unidb_Quote(const char *s) __asm__("FUN_080b4e64");
void Unidb_Free(char *p) __asm__("FUN_080b455c");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");

int DataBase_AddPhonebookEntries(int pbId, void *entries) __asm__("FUN_080ac2c0");

int DataBase_AddPhonebookEntries(int pbId, void *entries)
{
    int ret = 0;
    char sql[1024];
    unsigned int n;
    int ncol;
    char *err;
    char **table;
    int nrow;
    char *s0, *s1, *s2, *s3, *s4, *s5, *s6;
    int *db;
    unsigned int count;
    unsigned int i;
    char *q0, *q1, *q2, *q3, *q4, *q5, *q6;

    n = 0;
    if (entries == 0)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (BasePlugin_PhonebookCheck(pbId) == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(entries, &n) != 0)
        ret = 1;
    else if (n <= 6)
        ret = 1;
    else if (n != n / 7 * 7)
        ret = 1;
    else {
        s0 = 0;
        s1 = 0;
        s2 = 0;
        s3 = 0;
        s4 = 0;
        s5 = 0;
        s6 = 0;
        err = 0;
        nrow = 0;
        ncol = 0;
        table = 0;
        count = 0;
        StarRec_PAL_sprintf(sql, "SELECT COUNT(*) FROM %s; ", "sys_base_phonebook_entries");
        if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) == 0) {
            if (nrow == 1)
                count = StarRec_PAL_atoi32(table[ncol]);
            else
                ret = 3;
        } else {
            ret = 3;
            DataBase_FreeResult(&err);
        }
        if (table != 0)
            Unidb_FreeResult(*db, table);
        if ((ret == 0) & (count <= 9999)) {
            for (i = 0; i < n / 7; i++) {
                if (count + i + 1 > 10000)
                    i = n;
                else {
                    if (GCFStrArray_Get(entries, i * 7, &s0) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 1, &s1) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 2, &s2) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 3, &s3) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 4, &s4) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 5, &s5) != 0) {
                        ret = 1;
                        i = n;
                    } else if (GCFStrArray_Get(entries, i * 7 + 6, &s6) != 0) {
                        ret = 1;
                        i = n;
                    }
                    q0 = Unidb_Quote(s0);
                    q1 = Unidb_Quote(s1);
                    q2 = Unidb_Quote(s2);
                    q3 = Unidb_Quote(s3);
                    q4 = Unidb_Quote(s4);
                    q5 = Unidb_Quote(s5);
                    q6 = Unidb_Quote(s6);
                    StarRec_PAL_sprintf(sql,
                        "INSERT INTO %s (%s,%s,%s,%s,%s,%s,%s,%s) VALUES(%d,'%s','%s','%s','%s','%s',%s,'%s');",
                        "sys_base_phonebook_entries", "PB_ID", "DEVPB_ID", "NAME", "NUMBER", "NR_TYPE",
                                        "CAT", "CLASS", "SOUND", pbId, q0, q1, q2, q3, q4, q5, q6);
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        ret = 3;
                        DataBase_FreeResult(&err);
                    }
                    Unidb_Free(q0);
                    Unidb_Free(q1);
                    Unidb_Free(q2);
                    Unidb_Free(q3);
                    Unidb_Free(q4);
                    Unidb_Free(q5);
                    Unidb_Free(q6);
                }
            }
        }
    }
    return ret;
}
