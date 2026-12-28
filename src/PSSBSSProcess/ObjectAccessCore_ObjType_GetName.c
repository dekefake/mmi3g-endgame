/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_GetTable(void *db, const char *sql, char ***res, int *rows, int *cols, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_ObjType_GetName(struct ObjectAccessCore *core, int id, char *name, unsigned int size)
    __asm__("FUN_08076cf8");

int ObjectAccessCore_ObjType_GetName(struct ObjectAccessCore *core, int id, char *name, unsigned int size)
{
    int ret = 1;
    int cols;
    char *err;
    char **res;
    int rows;

    err = 0;
    res = 0;
    rows = 0;
    cols = 0;
    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (name == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        StarRec_PAL_sprintf(sql, "select OBJECT_TYPE from OBJECT_TYPE where OBJECT_TYPE_PID=%d;", id);
        if (Unidb_GetTable(core->db, sql, &res, &rows, &cols, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else {
            if (cols == 1 && rows == 1) {
                if (size <= StarRec_PAL_strlen(res[1]))
                    ret = 6;
                else
                    StarRec_PAL_strcpy(name, res[cols]);
            } else
                ret = 7;
            Unidb_FreeTable(res);
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
