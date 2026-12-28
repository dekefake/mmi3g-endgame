/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore {
    int id;
    int f4;
    void *mutex;
};

int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **result) __asm__("FUN_080b4ef8");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");
void ObjectAccessCore_SetError(struct OACore *core, const char *msg) __asm__("FUN_080794b0");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");

int prvObjectAccessCore_GetVersion(struct OACore *core, int *ver) __asm__("FUN_080799c0");

int prvObjectAccessCore_GetVersion(struct OACore *core, int *ver)
{
    int ret = 1;
    int ncol;
    char *err;
    char **result;
    int nrow;

    nrow = 0;
    ncol = 0;
    result = 0;
    err = 0;

    if (core == 0)
        ret = 4;
    else if (ver == 0)
        ret = 4;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0) {
        ObjectAccessCore_SetError(core,
            "prvObjectAccessCore_GetVersion(): function call StarRec_PAL_MutexWait() failed.");
        ret = 7;
    } else {
        if (Unidb_GetTable(core->id,
            "select MAJOR_VERSION, MINOR_VERSION, REVISION_VERSION from OBJECT_ACCESS_SYS_TABLE", &result, &nrow, &ncol,
            &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        } else {
            if (nrow == 1 && ncol == 3) {
                ver[0] = StarRec_PAL_atoi32(result[ncol]);
                ver[1] = StarRec_PAL_atoi32(result[ncol + 1]);
                ver[2] = StarRec_PAL_atoi32(result[ncol + 2]);
            } else
                ret = 7;
            Unidb_FreeTable(result);
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
