/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MergeColumn {
    char name[32];
    int merged;
    int desc;
    char collation[32];
    int (*cmp)(void *, int, const void *, int, const void *);
};

struct MergeSort {
    unsigned int id;
    char columns[20];
};

int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
void DataBase_FreeResult(char **res) __asm__("FUN_080a6438");
int Unidb_ObjectExists(int id, const char *name, int type) __asm__("FUN_080b47bc");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");
int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeResult(int id, char **result) __asm__("FUN_080b4648");
int Unidb_CreateCollation(int db, const char *name, int enc, void *arg,
                          int (*cmp)(void *, int, const void *, int, const void *)) __asm__("FUN_080b4e04");
int Collation_Utf8Latin(void *pArg, int nKey1, const void *pKey1, int nKey2, const void *pKey2) __asm__("FUN_080aadf0");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_GetAsInteger(void *a, unsigned int i, int *v) __asm__("GCFStrArray_GetAsInteger");
int BasePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a6774");
int MtagPlugin_CopyStr(char *dst, unsigned int size, const char *src) __asm__("FUN_080a6a4c");
int MergePlugin_GetPhonebookIds(void *params, void *list) __asm__("FUN_080a7fc0");
int MergePlugin_PhonebookCheck(int pbId) __asm__("FUN_080a818c");
int MergePlugin_RemovePhonebook(int pbId) __asm__("FUN_080a8294");
int MergePlugin_CountEntries(int pbId, int *count) __asm__("FUN_080a8394");
int MergePlugin_TypeExists(int type) __asm__("FUN_080a84a8");
int MergePlugin_GetPhonebookTypeId(const char *type, int *id) __asm__("FUN_080a85b0");
int MergePlugin_AddPhonebook(int type, int *id) __asm__("FUN_080a8764");
int MergePlugin_SplitWords(const char *s, void *list) __asm__("FUN_080a8b48");
int MergePlugin_CreateMerged(void *ids, int type, int mode, int *pb) __asm__("FUN_080a8c98");

extern int MergePlugin_state __asm__("d_0839eed4");

int MergePlugin_Exec(int *handle, unsigned int cmd, void *params, void *values) __asm__("FUN_080a9a54");

void UTF8CollationReadingEntryJapan() __asm__("FUN_080ab1fc");
void UTF8CollationWritingEntryJapan() __asm__("FUN_080ab428");
void UTF8CollationChina() __asm__("FUN_080ab84c");
void UTF8CollationKorea() __asm__("FUN_080aba8c");

struct MergeColumn MergePlugin_columns[14] __asm__("d_0839eed8") = {
    { "NAME", 1 },
    { "NUMBER" },
    { "NAME", 1, 1 },
    { "NUMBER", 0, 1 },
    { "NAME", 1, 0, "NAME_EUROPE_A", Collation_Utf8Latin },
    { "NAME", 1, 1, "NAME_EUROPE_D", Collation_Utf8Latin },
    { "SOUND" },
    { "SOUND", 0, 1 },
    { "SOUND", 0, 0, "SOUND_JAPAN_A", UTF8CollationReadingEntryJapan },
    { "NAME", 1, 0, "NAME_JAPAN_A", UTF8CollationWritingEntryJapan },
    { "SOUND", 0, 0, "SOUND_CHINA_A", UTF8CollationChina },
    { "NAME", 1, 0, "NAME_CHINA_A", UTF8CollationChina },
    { "SOUND", 0, 0, "SOUND_KOREA_A", UTF8CollationKorea },
    { "NAME", 1, 0, "NAME_KOREA_A", UTF8CollationKorea },
};

struct MergeSort MergePlugin_sorts[5] __asm__("d_0839f30c") = {
    { 0, "4" },
    { 1, "8;9" },
    { 2, "11;10" },
    { 3, "13;12" },
    { 4, "0,1" },
};

static __inline__ int sMergePlugin_RemoveAll(void *const params)
{
    int ret = 0;
    unsigned int count = 0;
    void *ids = 0;
    int pbId;
    unsigned int i;

    if (GCFStrArray_Init(&ids) != 0)
        ret = 4;
    else if ((ret = MergePlugin_GetPhonebookIds(params, ids)) != 0)
        ;
    else if (GCFStrArray_GetNumOfItems(ids, &count) != 0)
        ret = 4;
    else {
        pbId = 0;
        i = pbId;
        __asm__ ("" : "+r" (i));
        for (; i < count; i++) {
            if (GCFStrArray_GetAsInteger(ids, i, &pbId) != 0) {
                ret = 4;
                i = count;
            } else if ((ret = MergePlugin_RemovePhonebook(pbId)) != 0)
                i = count;
        }
    }
    if (ids != 0 && GCFStrArray_DeInit(&ids) != 0)
        ret = 4;
    return ret;
}

static __inline__ int sMergePlugin_Clear(void)
{
    int ret = 0;
    char sql[1024];
    char *err;
    int *db = DataBase_GetDb();

    if (db == 0)
        ret = 3;
    else {
        err = 0;
        StarRec_PAL_sprintf(sql, "DELETE FROM %s;", "sys_merge_phonebooks");
        if (Unidb_Exec(*db, sql, &err) != 0) {
            ret = 3;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

static __inline__ const char *sMergePlugin_GetSortColumns(const unsigned int sort)
{
    const char *columns = 0;
    unsigned int i;

    if (sort <= 4) {
        for (i = 0; i <= 4; i++) {
            if (MergePlugin_sorts[i].id == sort) {
                columns = MergePlugin_sorts[i].columns;
                i = 5;
            }
        }
    }
    return columns;
}

static __inline__ int sMergePlugin_BuildOrderBy(void *const columns, char *const out)
{
    int ok = 1;
    unsigned int num = 0;
    char part[128];
    int col;
    int len;
    int pos;
    int n;
    unsigned int i;

    if (columns == 0)
        ok = 0;
    else if (out == 0)
        ok = 0;
    else if (GCFStrArray_GetNumOfItems(columns, &num) != 0)
        ok = 0;
    else {
        i = 0;
        *out = 0;
        len = MtagPlugin_CopyStr(out, 256, "ORDER BY ");
        if (len == -1)
            ok = 0;
        else {
            for (i = 0; i < num; i++) {
                int m = 0;

                col = 0;
                pos = 0;
                if (GCFStrArray_GetAsInteger(columns, i, &col) != 0)
                    ok = 0;
                else if ((unsigned int)col > 13)
                    ok = 0;
                else {
                    if (MergePlugin_columns[col].cmp != 0) {
                        if ((n = MtagPlugin_CopyStr(part, 128,
                            MergePlugin_columns[col].merged == 1 ? "mergedpb" : "pb")) == -1) {
                            ok = 0;
                            i = num;
                        } else {
                            pos += n;
                            if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, ".")) == -1) {
                                ok = 0;
                                i = num;
                            } else {
                                pos += n;
                                if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, MergePlugin_columns[col].name)) == -1) {
                                    ok = 0;
                                    i = num;
                                } else {
                                    pos += n;
                                    if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, " COLLATE ")) == -1) {
                                        ok = 0;
                                        i = num;
                                    } else {
                                        pos += n;
                                        if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos,
                                                                    MergePlugin_columns[col].collation)) == -1) {
                                            ok = 0;
                                            i = num;
                                        } else {
                                            pos += n;
                                            if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, " ")) == -1) {
                                                ok = 0;
                                                i = num;
                                            } else
                                                pos += n;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((n = MtagPlugin_CopyStr(part, 128,
                            MergePlugin_columns[col].merged == 1 ? "mergedpb" : "pb")) == -1) {
                            ok = 0;
                            i = num;
                        } else {
                            pos += n;
                            if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, ".")) == -1) {
                                ok = 0;
                                i = num;
                            } else {
                                pos += n;
                                if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, MergePlugin_columns[col].name)) == -1) {
                                    ok = 0;
                                    i = num;
                                } else {
                                    pos += n;
                                    if ((n = MtagPlugin_CopyStr(part + pos, 128 - pos, " ")) == -1) {
                                        ok = 0;
                                        i = num;
                                    } else
                                        pos += n;
                                }
                            }
                        }
                    }
                    if (ok == 1) {
                        if (MergePlugin_columns[col].desc == 1)
                            n = MtagPlugin_CopyStr(part + pos, 128 - pos, "DESC");
                        else
                            n = MtagPlugin_CopyStr(part + pos, 128 - pos, "ASC");
                        if (n == -1) {
                            ok = 0;
                            i = num;
                        } else
                            pos += n;
                    }
                    if (ok == 1 && num - 1 != i) {
                        if (MtagPlugin_CopyStr(part + pos, 128 - pos, ", ") == -1) {
                            ok = 0;
                            i = num;
                        }
                    }
                    if (ok == 1) {
                        m = MtagPlugin_CopyStr(out + len, 256 - len, part);
                        if (m == -1) {
                            ok = 0;
                            i = num;
                        } else
                            len += m;
                    }
                }
            }
        }
    }
    return ok;
}

static __inline__ int sMergePlugin_SelectEntries(const int pbId, const unsigned int mode, void *const params,
                                                 void *const values)
{
    int ret = 0;
    char collation[256];
    char sql[1024];
    char orderBy[256];
    int total = 0;
    int from = 0;
    int to = 0;
    unsigned int num = 0;
    unsigned int sort;
    void *columns;
    unsigned int numColumns;
    int ncol;
    char *err;
    char **table;
    int nrow;
    int cnt;
    int *db;
    unsigned int k;
    int i;
    int j;

    collation[0] = 0;
    if (values == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (mode != 6 && mode != 9 && mode != 14 && mode != 10)
        ret = 1;
    else if ((mode == 6 || mode == 9 || mode == 10) && num != 2)
        ret = 1;
    else if (mode == 14 && num != 3)
        ret = 1;
    else if (MergePlugin_PhonebookCheck(pbId) != 1)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else if (MergePlugin_CountEntries(pbId, &total) != 0)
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
        sort = 0;
        table = 0;
        numColumns = 0;
        columns = 0;
        cnt = to - from + 1;
        k = 0;
        sql[0] = 0;
        switch (mode) {
        case 14:
            if (GCFStrArray_GetAsInteger(params, 2, (int *)&sort) != 0)
                ret = 4;
            else if (sort > 4)
                ret = 1;
            else if (GCFStrArray_Init(&columns) != 0)
                ret = 4;
            else if (MergePlugin_SplitWords(sMergePlugin_GetSortColumns(sort), columns) == 0)
                ret = 4;
            else if (GCFStrArray_GetNumOfItems(columns, &numColumns) != 0)
                ret = 4;
            else if (numColumns == 0)
                ret = 4;
            else if (sMergePlugin_BuildOrderBy(columns, orderBy) == 0)
                ret = 4;
            else {
                StarRec_PAL_sprintf(sql,
                    "SELECT %s.%s, %s.%s, %s.%s, %s.%s, %s.%s, %s.%s, %s.%s, %s.%s, %s.%s, %s.%s FROM (SELECT %s, %s, %s, %s, %s FROM %s WHERE %s = %d) AS %s INNER JOIN %s %s ON (%s.%s = %s.%s) %s LIMIT %d OFFSET %d;",
                    "mergedpb", "ID", "mergedpb", "ID", "pb", "NAME", "pb",
                                    "NUMBER", "pb", "CAT", "pb", "NR_TYPE", "pb", "CLASS", "pb", "SOUND", "mergedpb",
                                    "TAG", "mergedpb", "MTAG", "ID", "NAME", "TAG", "MTAG", "PB_ENTRY_ID",
                                        "sys_merge_phonebook_entries",
                                    "PB_ID", pbId, "mergedpb", "sys_base_phonebook_entries", "pb", "mergedpb",
                                        "PB_ENTRY_ID", "pb", "ID",
                                    orderBy, cnt, from);
                for (k = 0; k < numColumns; k++) {
                    int col = 0;

                    if (GCFStrArray_GetAsInteger(columns, k, &col) != 0)
                        ret = 4;
                    else if (MergePlugin_columns[col].cmp != 0) {
                        if (Unidb_CreateCollation(*db, MergePlugin_columns[col].collation, 1, 0,
                                                  MergePlugin_columns[col].cmp) != 0)
                            ret = 3;
                    }
                }
            }
            break;
        case 10:
            StarRec_PAL_sprintf(sql,
                "SELECT mergedpb.%s, mergedpb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, mergedpb.%s, mergedpb.%s FROM ( SELECT %s, %s, %s, %s, %s FROM %s WHERE %s = %d ORDER BY %s COLLATE %s LIMIT %d OFFSET %d ) AS mergedpb INNER JOIN %s pb ON (mergedpb.%s = pb.%s);",
                "ID", "ID", "NAME", "NUMBER", "CAT", "NR_TYPE", "CLASS", "SOUND",
                                "TAG", "MTAG", "ID", "NAME", "TAG", "MTAG", "PB_ENTRY_ID",
                                    "sys_merge_phonebook_entries", "PB_ID", pbId, "NAME",
                                "EUROPE_COLLATION", cnt, from, "sys_base_phonebook_entries", "PB_ENTRY_ID", "ID");
            StarRec_PAL_sprintf(collation, "%s", "EUROPE_COLLATION");
            if (Unidb_CreateCollation(*db, collation, 1, 0, Collation_Utf8Latin) != 0)
                ret = 3;
            break;
        case 9:
            StarRec_PAL_sprintf(sql,
                "SELECT mergedpb.%s, mergedpb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, mergedpb.%s, mergedpb.%s FROM ( SELECT %s, %s, %s, %s, %s FROM %s WHERE %s = %d ORDER BY %s COLLATE NOCASE LIMIT %d OFFSET %d) AS mergedpb INNER JOIN %s pb ON (mergedpb.%s = pb.%s);",
                "ID", "ID", "NAME", "NUMBER", "CAT", "NR_TYPE", "CLASS", "SOUND",
                                "TAG", "MTAG", "ID", "NAME", "TAG", "MTAG", "PB_ENTRY_ID",
                                    "sys_merge_phonebook_entries", "PB_ID", pbId, "NAME",
                                cnt, from, "sys_base_phonebook_entries", "PB_ENTRY_ID", "ID");
            break;
        case 6:
        default:
            StarRec_PAL_sprintf(sql,
                "SELECT mergedpb.%s, mergedpb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, pb.%s, mergedpb.%s, mergedpb.%s FROM %s mergedpb INNER JOIN %s pb ON (mergedpb.%s = pb.%s) WHERE mergedpb.%s = %d ORDER BY mergedpb.%s LIMIT %d OFFSET %d;",
                "ID", "ID", "NAME", "NUMBER", "CAT", "NR_TYPE", "CLASS", "SOUND",
                                "TAG", "MTAG", "sys_merge_phonebook_entries", "sys_base_phonebook_entries",
                                    "PB_ENTRY_ID", "ID", "PB_ID", pbId, "ID", cnt,
                                from);
            break;
        }
        if (ret == 0) {
            if (Unidb_GetTable(*db, sql, &table, &nrow, &ncol, &err) == 0) {
                if (cnt != nrow)
                    ret = 3;
                else {
                    for (i = 1; i < nrow + 1; i++) {
                        for (j = 0; j < ncol; j++) {
                            if (table[i * ncol + j] == 0) {
                                if (GCFStrArray_Add(values, "") != 0)
                                    ret = 4;
                            } else if (GCFStrArray_Add(values, table[i * ncol + j]) != 0)
                                ret = 4;
                        }
                    }
                }
            } else {
                ret = 3;
                DataBase_FreeResult(&err);
            }
        }
        if (StarRec_PAL_strlen(collation) != 0) {
            if (Unidb_CreateCollation(*db, collation, 1, 0, 0) != 0)
                ret = 3;
        }
        for (k = 0; k < numColumns; k++) {
            int col = 0;

            if (GCFStrArray_GetAsInteger(columns, k, &col) != 0)
                ret = 4;
            else if (MergePlugin_columns[col].cmp != 0) {
                if (Unidb_CreateCollation(*db, MergePlugin_columns[col].collation, 1, 0, 0) != 0)
                    ret = 3;
            }
        }
        if (columns != 0 && GCFStrArray_DeInit(&columns) != 0)
            ret = 4;
        Unidb_FreeResult(*db, table);
    }
    return ret;
}

static __inline__ int sMergePlugin_CreateSimple(void *const params, const int pbType, const unsigned int mode,
                                                int *const pbId)
{
    int ret = 0;
    char idList[1024];
    char sql[1024];
    unsigned int num = 0;
    char *err = 0;
    int *db = 0;
    unsigned int i;

    if (MergePlugin_TypeExists(pbType) == 0)
        ret = 1;
    else if (GCFStrArray_GetNumOfItems(params, &num) != 0)
        ret = 1;
    else if (num == 0)
        ret = 1;
    else if ((db = DataBase_GetDb()) == 0)
        ret = 3;
    else {
        StarRec_PAL_sprintf(idList, "");
        for (i = 0; i < num; i++) {
            char *s = 0;

            if (GCFStrArray_Get(params, i, &s) != 0) {
                ret = 1;
                i = num;
            } else {
                int id = StarRec_PAL_atoi32(s);

                if (BasePlugin_PhonebookCheck(id) == 0) {
                    ret = 1;
                    i = num;
                }
                StarRec_PAL_sprintf(idList, "%s%d", idList, id);
                if (i < num - 1)
                    StarRec_PAL_sprintf(idList, "%s OR pb.%s = ", idList, "PB_ID");
            }
        }
    }
    if (ret == 0 && db != 0 && pbId != 0) {
        if (Unidb_Exec(*db, "BEGIN TRANSACTION _CREATE_MERGED_PHONEBOOK", &err) != 0) {
            DataBase_FreeResult(&err);
            ret = 3;
        } else if (MergePlugin_AddPhonebook(pbType, pbId) != 1)
            ret = 4;
        else {
            if (ret == 0 && Unidb_ObjectExists(*db, "sys_merge_temp_creation", 0) == 103) {
                StarRec_PAL_sprintf(sql, "DROP TABLE %s;", "sys_merge_temp_creation");
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    DataBase_FreeResult(&err);
                    ret = 3;
                }
            }
            if (ret == 0) {
                StarRec_PAL_sprintf(sql,
                    "CREATE TEMPORARY TABLE %s (%s integer PRIMARY KEY AUTOINCREMENT, %s integer, %s integer, %s integer NOT NULL, %s integer NOT NULL, %s varchar(%d) NOT NULL);",
                    "sys_merge_temp_creation", "ID", "TAG", "MTAG", "PB_ID", "PB_ENTRY_ID", "NAME", 64);
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    DataBase_FreeResult(&err);
                    ret = 3;
                } else {
                    if (mode == 1 && Unidb_ObjectExists(*db, "sys_base_pb_entries_name_pbid_idx", 2) != 103) {
                        StarRec_PAL_sprintf(sql, "CREATE INDEX %s ON %s(%s,%s);", "sys_base_pb_entries_name_pbid_idx",
                            "sys_base_phonebook_entries", "NAME", "PB_ID");
                        if (Unidb_Exec(*db, sql, &err) != 0) {
                            DataBase_FreeResult(&err);
                            ret = 3;
                        }
                    }
                    StarRec_PAL_sprintf(sql,
                        "CREATE TRIGGER %s AFTER INSERT ON %s BEGIN UPDATE %s SET %s = new.rowid, %s = (SELECT %s FROM %s mpb WHERE mpb.%s = (SELECT %s FROM %s WHERE rowid = new.rowid) AND %s = (SELECT %s FROM %s WHERE rowid = new.rowid) ORDER BY mpb.%s ASC LIMIT 1) WHERE rowid = new.rowid; END;",
                        "sys_merge_insert_trigger_tag", "sys_merge_temp_creation", "sys_merge_temp_creation", "TAG",
                        "MTAG",
                                        "ID", "sys_merge_temp_creation", "NAME", "NAME", "sys_merge_temp_creation",
                                            "PB_ID", "PB_ID", "sys_merge_temp_creation",
                                        "ID");
                    if (ret == 0 && Unidb_Exec(*db, sql, &err) != 0) {
                        DataBase_FreeResult(&err);
                        ret = 3;
                    }
                }
            }
            if (ret == 0) {
                if (mode == 0)
                    StarRec_PAL_sprintf(sql,
                        "INSERT INTO %s (%s, %s, %s) SELECT %s, %s, %d FROM %s pb WHERE (pb.%s = %s) ORDER BY pb.%s asc;",
                        "sys_merge_temp_creation", "PB_ENTRY_ID", "NAME", "PB_ID", "ID", "NAME", *pbId,
                                        "sys_base_phonebook_entries", "PB_ID", idList, "ID");
                else
                    StarRec_PAL_sprintf(sql,
                        "INSERT INTO %s (%s, %s, %s) SELECT DISTINCT %s, %s, %d FROM %s pb WHERE (pb.%s = %s) GROUP BY %s  ORDER BY pb.%s asc;",
                        "sys_merge_temp_creation", "PB_ENTRY_ID", "NAME", "PB_ID", "ID", "NAME",
                                        *pbId, "sys_base_phonebook_entries", "PB_ID", idList, "NUMBER", "ID");
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    DataBase_FreeResult(&err);
                    ret = 3;
                } else {
                    StarRec_PAL_sprintf(sql, "DROP TRIGGER %s;", "sys_merge_insert_trigger_tag");
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        DataBase_FreeResult(&err);
                        ret = 3;
                    }
                }
            }
            if (ret == 0) {
                StarRec_PAL_sprintf(sql, "INSERT INTO %s (%s, %s, %s, %s, %s) SELECT %s, %s, %s, %s, %s FROM %s;",
                    "sys_merge_phonebook_entries", "PB_ENTRY_ID", "NAME", "PB_ID", "TAG", "MTAG",
                                    "PB_ENTRY_ID", "NAME", "PB_ID", "TAG", "MTAG", "sys_merge_temp_creation");
                if (Unidb_Exec(*db, sql, &err) != 0) {
                    DataBase_FreeResult(&err);
                    ret = 3;
                } else {
                    StarRec_PAL_sprintf(sql, "DROP TABLE %s;", "sys_merge_temp_creation");
                    if (Unidb_Exec(*db, sql, &err) != 0) {
                        DataBase_FreeResult(&err);
                        ret = 3;
                    }
                }
            }
        }
        if (ret == 0) {
            if (Unidb_Exec(*db, "COMMIT TRANSACTION _CREATE_MERGED_PHONEBOOK", &err) != 0) {
                ret = 4;
                DataBase_FreeResult(&err);
            }
        } else if (Unidb_Exec(*db, "ROLLBACK TRANSACTION _CREATE_MERGED_PHONEBOOK", &err) != 0) {
            ret = 4;
            DataBase_FreeResult(&err);
        }
    }
    return ret;
}

int MergePlugin_Exec(int *const handle, unsigned int cmd, void *const params, void *const values)
{
    int ret = 0;
    int pbType = 0;
    int pbId = 0;
    int count = 0;

    if (MergePlugin_state == 0)
        ret = 4;
    else {
        switch (cmd) {
        case 12:
            if (handle != 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sMergePlugin_RemoveAll(params);
            break;
        case 13:
            ret = sMergePlugin_Clear();
            break;
        case 11:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = MergePlugin_GetPhonebookIds(params, values);
            break;
        case 8:
            if (handle == 0)
                ret = 1;
            else
                ret = MergePlugin_RemovePhonebook(*handle);
            break;
        case 6:
        case 9:
        case 10:
        case 14:
            if (handle == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else
                ret = sMergePlugin_SelectEntries(*handle, cmd, params, values);
            break;
        case 7:
            if (handle == 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if ((ret = MergePlugin_CountEntries(*handle, &count)) != 0)
                ;
            else if (GCFStrArray_AddByInteger(values, count) != 0)
                ret = 4;
            break;
        case 0:
        case 1:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (MergePlugin_GetPhonebookTypeId("ONCE", &pbType) != 1)
                ret = 4;
            else if ((ret = sMergePlugin_CreateSimple(params, pbType, cmd, &pbId)) != 0)
                ;
            else if (GCFStrArray_AddByInteger(values, pbId) != 0)
                ret = 4;
            break;
        case 4:
        case 5:
        case 15:
            if (handle != 0)
                ret = 1;
            else if (values == 0)
                ret = 1;
            else if (params == 0)
                ret = 1;
            else if (MergePlugin_GetPhonebookTypeId("ONCE", &pbType) != 1)
                ret = 4;
            else if ((ret = MergePlugin_CreateMerged(params, pbType, cmd, &pbId)) != 0)
                ;
            else if (GCFStrArray_AddByInteger(values, pbId) != 0)
                ret = 4;
            break;
        case 2:
        case 3:
            ret = 4;
            break;
        default:
            ret = 1;
            break;
        }
    }
    return ret;
}
