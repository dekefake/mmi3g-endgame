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
int Unidb_Exec(void *db, const char *sql, char **err) __asm__("FUN_080b46d4");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");
int ObjectAccessCore_DevGroup_IsExisting(struct ObjectAccessCore *core, int id) __asm__("FUN_08074244");

int ObjectAccessCore_Device_DeleteAll(struct ObjectAccessCore *core, int id) __asm__("FUN_080749dc");

int ObjectAccessCore_Device_DeleteAll(struct ObjectAccessCore *core, int id)
{
    char *err = 0;
    int ret = 4;

    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        ret = ObjectAccessCore_DevGroup_IsExisting(core, id);
        if (ret == 1) {
            StarRec_PAL_sprintf(sql, "delete from DEVICE where DEVGROUP_SID=%d;", id);
            if (Unidb_Exec(core->db, sql, &err) != 0) {
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            }
        }
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
