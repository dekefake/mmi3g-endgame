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
void Unidb_FreeTable(char **res) __asm__("FUN_080b4ef8");
int ObjectAccessCore_QueryTable(struct ObjectAccessCore *core, const char *sql, char ***res, int *rows)
    __asm__("FUN_08079aac");
int ObjectAccessCore_GetIDs(struct ObjectAccessCore *core, char **res, int rows, int *ids) __asm__("FUN_08079b48");
int ObjectAccessCore_Device_IsExisting(struct ObjectAccessCore *core, int id) __asm__("FUN_08074aa0");

int ObjectAccessCore_Object_GetIDs(struct ObjectAccessCore *core, int device, int type, int *ids, int *count)
    __asm__("FUN_08075b54");

int ObjectAccessCore_Object_GetIDs(struct ObjectAccessCore *core, int device, int type, int *ids, int *count)
{
    char **res = 0;
    int ret;

    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (count == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        ret = ObjectAccessCore_Device_IsExisting(core, device);
        if (ret == 1) {
            StarRec_PAL_sprintf(sql, "select OBJECT_PID from OBJECT where (DEVICE_SID=%d) and (OBJECT_TYPE_SID=%d);",
                device, type);
            ret = ObjectAccessCore_QueryTable(core, sql, &res, count);
            if (ret == 1) {
                if (*count > 0)
                    ret = ObjectAccessCore_GetIDs(core, res, *count, ids);
                Unidb_FreeTable(res);
            }
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
