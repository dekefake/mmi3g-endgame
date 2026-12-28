/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_GetTable(void *db, const char *sql, char ***res, int *rows, int *cols, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_OICmplx_Get(struct ObjectAccessCore *core, int item, int type, void *out) __asm__("FUN_080778b8");

int ObjectAccessCore_OICmplx_Get(struct ObjectAccessCore *core, int item, int type, void *out)
{
    int cols;
    char *err;
    char **res;
    int rows;
    char **fields;
    int ret = 1;
    char *table;
    int i;

    table = 0;
    res = 0;
    fields = 0;
    err = 0;
    char sql[512] = "";
    rows = 0;
    cols = 0;
    if (core == 0)
        ret = 4;
    else if (out == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        StarRec_PAL_sprintf(sql, "select NAME from CMPLX_TYPE where CMPLX_TYPE_PID = %d;", type);
        if (Unidb_GetTable(core->db, sql, &res, &rows, &cols, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else if (cols == 1 && rows == 1) {
            table = res[1];
        } else {
            ret = 8;
            Unidb_FreeTable(res);
            __asm__ ("" : : "r" (table));
        }
        if (ret == 1) {
            StarRec_PAL_sprintf(sql, "select * from %s where OBJ_ITEM_PID=%d;", table, item);
            if (Unidb_GetTable(core->db, sql, &fields, &rows, &cols, &err) != 0) {
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            } else {
                if (cols > 0 && rows == 1) {
                    for (i = 0; i < cols; i++) {
                        if (GCFStrArray_Add(out, fields[cols + i]) != 0) {
                            ret = 7;
                            i = rows;
                        }
                    }
                } else if (cols != 0)
                    ret = 7;
                Unidb_FreeTable(fields);
            }
            Unidb_FreeTable(res);
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
