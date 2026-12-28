/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *db;
    void *f4;
    void *mutex;
};

struct StarRecRealTime {
    unsigned int sec;
    unsigned int min;
    unsigned int hour;
    unsigned int day;
    unsigned int month;
    unsigned int year;
    unsigned int weekday;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_getRealTime(struct StarRecRealTime *t) __asm__("StarRec_PAL_getRealTime");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_Exec(void *db, const char *sql, char **err) __asm__("FUN_080b46d4");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

extern const char oa_emptySql[] __asm__("d_08282590");

int ObjectAccessCore_Object_SetHashcode(struct ObjectAccessCore *core, int object, int hashcode, const char *timestamp)
    __asm__("FUN_08075c50");

int ObjectAccessCore_Object_SetHashcode(struct ObjectAccessCore *core, int object, int hashcode, const char *timestamp)
{
    char sql[512];
    struct StarRecRealTime t;
    char *err = 0;
    int ret = 1;

    sql[0] = oa_emptySql[0];
    memset(sql + 1, 0, sizeof(sql) - 1);
    if (core == 0)
        ret = 4;
    else if (core->f4 == 0)
        ret = 13;
    else if (StarRec_PAL_MutexWait(core->mutex) != 0)
        ret = 7;
    else {
        if (timestamp == 0) {
            if (StarRec_PAL_getRealTime(&t) != 0)
                ret = 7;
            else {
                if (t.year < 1900)
                    t.year += 1900;
                StarRec_PAL_sprintf(sql,
                    "update OBJECT set HASHCODE=%d,TIMESTAMP='%04u-%02u-%02u %02u:%02u:%02u' where (OBJECT_PID=%d);",
                    hashcode, t.year, t.month, t.day, t.hour, t.min,
                                    t.sec, object);
            }
        } else if (StarRec_PAL_strlen(timestamp) > 19)
            ret = 4;
        else
            StarRec_PAL_sprintf(sql, "update OBJECT set HASHCODE=%d,TIMESTAMP='%s' where (OBJECT_PID=%d);", hashcode,
                timestamp, object);
        if (ret == 1) {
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
