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
int Unidb_Exec(void *db, const char *sql, char **err) __asm__("FUN_080b46d4");
char *Unidb_Quote(const char *s) __asm__("FUN_080b4e64");
void Unidb_Free(char *p) __asm__("FUN_080b455c");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_OICmplx_SetField(struct ObjectAccessCore *core, int item, int type, const char *field,
                                      const char *const value) __asm__("FUN_08077aa0");

int ObjectAccessCore_OICmplx_SetField(struct ObjectAccessCore *core, int item, int type, const char *field,
                                      const char *const value)
{
    int cols;
    char *err;
    char **res;
    int rows;
    int ret = 1;
    char *table;
    char *qvalue;

    table = 0;
    err = 0;
    res = 0;
    char sql[512] = "";
    rows = 0;
    cols = 0;
    if (core == 0)
        ret = 4;
    else if (field == 0)
        ret = 4;
    else if (value == 0)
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
        } else if (cols == 1 && rows == 1)
            table = res[1];
        else {
            ret = 8;
            Unidb_FreeTable(res);
            __asm__ ("" : : "r" (table));
        }
        if (ret == 1) {
            __asm__ ("" : : "r" (table));
            qvalue = Unidb_Quote(value);
            StarRec_PAL_sprintf(sql, "update %s set %s='%s' where OBJ_ITEM_PID=%d;", table, field, qvalue, item);
            if (Unidb_Exec(core->db, sql, &err) != 0) {
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            }
            Unidb_Free(qvalue);
            Unidb_FreeTable(res);
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
