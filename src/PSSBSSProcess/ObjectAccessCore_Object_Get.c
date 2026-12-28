/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

struct ObjectAccessObject {
    int id;
    int device;
    int type;
    int hashcode;
    char timestamp[20];
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_GetTable(void *db, const char *sql, char ***res, int *rows, int *cols, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_Object_Get(struct ObjectAccessCore *core, struct ObjectAccessObject *o) __asm__("FUN_08075d94");

int ObjectAccessCore_Object_Get(struct ObjectAccessCore *core, struct ObjectAccessObject *o)
{
    int ret = 1;
    int cols;
    char *err;
    char **res;
    int rows;

    err = 0;
    rows = 0;
    res = 0;
    cols = 0;
    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (o == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        StarRec_PAL_sprintf(sql,
            "select DEVICE_SID,OBJECT_TYPE_SID,HASHCODE,TIMESTAMP from OBJECT where (OBJECT_PID=%d);", o->id);
        if (Unidb_GetTable(core->db, sql, &res, &rows, &cols, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else {
            if (cols == 4 && rows == 1) {
                if (StarRec_PAL_strlen(res[7]) > 19)
                    ret = 6;
                else {
                    o->device = StarRec_PAL_atoi32(res[cols]);
                    o->type = StarRec_PAL_atoi32(res[cols + 1]);
                    o->hashcode = StarRec_PAL_atoi32(res[cols + 2]);
                    StarRec_PAL_strcpy(o->timestamp, res[cols + 3]);
                }
            } else
                ret = 8;
            Unidb_FreeTable(res);
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
