/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore {
    int id;
    int state;
    void *mutex;
};

void *StarRec_PAL_fopen(const char *path, const char *mode) __asm__("StarRec_PAL_fopen");
unsigned int StarRec_PAL_getCurrentTime(void) __asm__("StarRec_PAL_getCurrentTime");
int StarRec_PAL_fprintf(void *fp, const char *fmt, ...) __asm__("StarRec_PAL_fprintf");
int StarRec_PAL_fclose(void *fp) __asm__("StarRec_PAL_fclose");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void ObjectAccessCore_SetError(struct OACore *db, const char *msg) __asm__("FUN_080794b0");
int Unidb_Trace(int id, void (*cb)(void *, const char *), void *arg) __asm__("FUN_080b4c3c");

void prvObjectAccessCore_TraceCb(void *file, const char *sql) __asm__("FUN_0807979c");
int prvObjectAccessCore_TraceOn(struct OACore *db, void *file) __asm__("FUN_08079724");

int prvObjectAccessCore_TraceOn(struct OACore *db, void *file)
{
    int ret = 1;

    if (db == 0)
        ret = 4;
    else if (file == 0)
        ret = 4;
    else if (StarRec_PAL_MutexWait(db->mutex) != 0) {
        ObjectAccessCore_SetError(db, "prvObjectAccessCore_TraceOn(): function call StarRec_PAL_MutexWait() failed.");
        ret = 7;
    } else {
        if (Unidb_Trace(db->id, prvObjectAccessCore_TraceCb, file) != 0)
            ret = 7;
        if (StarRec_PAL_MutexSignal(db->mutex) != 0)
            ret = 7;
    }
    return ret;
}

void prvObjectAccessCore_TraceCb(void *file, const char *sql)
{
    void *fp = StarRec_PAL_fopen(file, "a");

    if (fp != 0) {
        StarRec_PAL_fprintf(fp, "%010u:%s\n", StarRec_PAL_getCurrentTime(), sql);
        StarRec_PAL_fclose(fp);
    }
}
