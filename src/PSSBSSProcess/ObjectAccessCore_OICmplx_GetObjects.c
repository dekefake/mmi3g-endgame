/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    char *buf;
    int len;
    int size;
    int pos;
} dynstring_t;

struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

int dynstring_init(dynstring_t **pds);
int dynstring_deInit(dynstring_t **pds);
int dynstring_sprintf(dynstring_t *ds, const char *fmt, ...);
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void StarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int Unidb_GetTable(void *db, const char *sql, char ***res, int *rows, int *cols, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_OICmplx_GetObjects(struct ObjectAccessCore *core, int device, int type, const char *filter, int **objs,
                                        int **items, int *count) __asm__("FUN_0807821c");

int ObjectAccessCore_OICmplx_GetObjects(struct ObjectAccessCore *core, int device, int type, const char *filter,
                                        int **const objs, int **const items, int *const count)
{
    dynstring_t *sql;
    int cols;
    char *err;
    char **res;
    int rows;
    dynstring_t *name;
    register int ret __asm__ ("r11") = 1;
    int r;
    int x;
    int i;

    err = 0;
    res = 0;
    sql = 0;
    name = 0;
    rows = 0;
    cols = 0;
    if (core == 0)
        ret = 4;
    else if (objs == 0)
        ret = 4;
    else if (*objs != 0)
        ret = 4;
    else if (items == 0)
        ret = 4;
    else if (*items != 0)
        ret = 4;
    else if (count == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (dynstring_init(&sql) != 0)
        ret = 8;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        if (dynstring_sprintf(sql, "select NAME from CMPLX_TYPE where CMPLX_TYPE_PID=%d;", type) != 0)
            ret = 7;
        else if (Unidb_GetTable(core->db, sql ? sql->buf : 0, &res, &rows, &cols, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else {
            if (cols != 1 || rows != 1 || dynstring_init(&name) != 0 || dynstring_sprintf(name, res[cols]) != 0)
                ret = 8;
            Unidb_FreeTable(res);
        }
        if (ret == 1) {
            if (filter != 0)
                r = dynstring_sprintf(sql,
                    "select O.OBJECT_PID, OI.OBJ_ITEM_PID from OBJECT as O, %s as OI where (O.DEVICE_SID=%d) and (OI.OBJECT_SID=O.OBJECT_PID) and (%s);",
                    name ? name->buf : 0, device, filter);
            else
                r = dynstring_sprintf(sql,
                    "select O.OBJECT_PID, OI.OBJ_ITEM_PID from OBJECT as O, %s as OI where (O.DEVICE_SID=%d) and (OI.OBJECT_SID=O.OBJECT_PID);",
                    name ? name->buf : 0, device);
            if (r != 0)
                ret = 8;
        }
        if (ret == 1) {
            if ((x = Unidb_GetTable(core->db, sql ? sql->buf : 0, &res, &rows, &cols, &err)) != 0) {
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            } else {
                if (cols == 2) {
                    *count = rows;
                    if (rows > 0) {
                        *objs = internStarRec_PAL_calloc(rows, sizeof(int));
                        *items = internStarRec_PAL_calloc(rows, sizeof(int));
                        if (*objs == 0 || *items == 0) {
                            if (*objs != 0) {
                                StarRec_PAL_free(*objs);
                                *objs = 0;
                            }
                            if (*items != 0) {
                                StarRec_PAL_free(*items);
                                *items = 0;
                            }
                            ret = 6;
                        } else {
                            StarRec_PAL_memset(*objs, 0, rows * sizeof(int));
                            StarRec_PAL_memset(*items, 0, rows * sizeof(int));
                            for (i = 0; i < rows; i++) {
                                (*objs)[i] = StarRec_PAL_atoi32(res[cols * (i + 1)]);
                                (*items)[i] = StarRec_PAL_atoi32(res[cols * (i + 1) + 1]);
                            }
                        }
                    }
                } else if (cols == 0)
                    *count = 0;
                else
                    ret = 7;
                Unidb_FreeTable(res);
            }
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    if (sql != 0)
        dynstring_deInit(&sql);
    if (name != 0)
        dynstring_deInit(&name);
    return ret;
}
