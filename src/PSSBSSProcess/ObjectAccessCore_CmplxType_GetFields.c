/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCmplxField {
    int type;
    char name[256];
    int fieldType;
};

struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int Unidb_GetTable(void *db, const char *sql, char ***res, int *rows, int *cols, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int sObjectAccessCore_CmplxType_GetFields(struct ObjectAccessCore *core, int type, struct ObjectAccessCmplxField **fields,
                                          int *count) __asm__("FUN_08073c3c");

int sObjectAccessCore_CmplxType_GetFields(struct ObjectAccessCore *core, int type, struct ObjectAccessCmplxField **fields,
                                          int *count)
{
    int ret = 1;
    int cols;
    char *err;
    char **res;
    int rows;
    int i;

    rows = 0;
    cols = 0;
    res = 0;
    err = 0;
    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (fields == 0)
        ret = 4;
    else if (*fields != 0)
        ret = 4;
    else if (count == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else {
        StarRec_PAL_sprintf(sql,
            "select CMPLX_TYPE_SID, FIELD_NAME, FIELD_TYPE_ENUM from CMPLX_TYPE_FIELD where CMPLX_TYPE_SID = %d;",
            type);
        if (Unidb_GetTable(core->db, sql, &res, &rows, &cols, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else {
            if (cols == 3) {
                *count = rows;
                if (rows > 0) {
                    if ((*fields = internStarRec_PAL_calloc(rows, sizeof(struct ObjectAccessCmplxField))) == 0)
                        ret = 6;
                    else
                        for (i = 1; i <= rows; i++) {
                            (*fields)[i - 1].type = StarRec_PAL_atoi32(res[i * cols]);
                            StarRec_PAL_strncpy((*fields)[i - 1].name, res[i * cols + 1], 255);
                            (*fields)[i - 1].fieldType = StarRec_PAL_atoi32(res[i * cols + 2]);
                        }
                }
            } else if (cols == 0)
                *count = 0;
            else
                ret = 8;
            Unidb_FreeTable(res);
        }
    }
    return ret;
}

int ObjectAccessCore_CmplxType_GetFields(struct ObjectAccessCore *core, int type, struct ObjectAccessCmplxField **fields,
                                         int *count) __asm__("FUN_08073e2c");

int ObjectAccessCore_CmplxType_GetFields(struct ObjectAccessCore *core, int type, struct ObjectAccessCmplxField **fields,
                                         int *count)
{
    int ret = 4;

    if (core == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        ret = sObjectAccessCore_CmplxType_GetFields(core, type, fields, count);
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
