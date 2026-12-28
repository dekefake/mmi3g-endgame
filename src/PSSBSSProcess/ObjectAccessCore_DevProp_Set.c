/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_Exec(void *db, const char *sql, char **err) __asm__("FUN_080b46d4");
char *Unidb_Quote(const char *s) __asm__("FUN_080b4e64");
void Unidb_Free(char *p) __asm__("FUN_080b455c");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int ObjectAccessCore_DevProp_Set(struct ObjectAccessCore *core, int device, const char *name, const char *value)
    __asm__("FUN_08074df4");

int ObjectAccessCore_DevProp_Set(struct ObjectAccessCore *core, int device, const char *name, const char *value)
{
    char *err = 0;
    int ret = 1;
    char *qname;
    char *qvalue;

    char sql[512] = "";
    if (core == 0)
        ret = 4;
    else if (name == 0)
        ret = 4;
    else if (value == 0)
        ret = 4;
    else if (StarRec_PAL_strlen(name) > 63 || StarRec_PAL_strlen(value) > 63)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        qname = Unidb_Quote(name);
        qvalue = Unidb_Quote(value);
        StarRec_PAL_sprintf(sql,
            "update DEVICE_PROPERTY set DEVICE_PROPERTY_VALUE='%s' where (DEVICE_PROPERTY_NAME='%s') and (DEVICE_SID=%d);",
            qvalue, qname, device);
        if (Unidb_Exec(core->db, sql, &err) != 0) {
            ret = 8;
            ObjectAccessCore_FreeResult(&err);
        }
        Unidb_Free(qvalue);
        Unidb_Free(qname);
        if (StarRec_PAL_MutexSignal(core->mutex) != 0)
            ret = 7;
    }
    return ret;
}
