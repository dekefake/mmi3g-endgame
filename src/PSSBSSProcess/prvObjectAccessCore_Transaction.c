/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore {
    void *db;
    int state;
    void *lock;
    void *mutex;
    char *error;
};

struct OACore *ObjectAccessCore_FreeName(struct OACore *db) __asm__("FUN_08079480");
void ObjectAccessCore_SetError(struct OACore *db, const char *msg) __asm__("FUN_080794b0");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");
void *memset(void *d, int c, unsigned n) __asm__("memset");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Unidb_Exec(void *db, const char *sql, char **err) __asm__("FUN_080b46d4");

int prvObjectAccessCore_Transaction(struct OACore *db, const char *name, unsigned int how) __asm__("FUN_080795f4");

int prvObjectAccessCore_Transaction(struct OACore *db, const char *name, unsigned int how)
{
    int ret = 1;
    char *err = 0;
    char sql[512] = "";

    if (ObjectAccessCore_FreeName(db) == 0)
        ret = 4;
    else if (name == 0) {
        ObjectAccessCore_SetError(db, "prvObjectAccessCore_Transaction(): invalid Parameter \"pTransactionName\".");
        ret = 4;
    } else if (StarRec_PAL_MutexWait(db ? db->lock : 0) != 0) {
        ObjectAccessCore_SetError(db,
            "prvObjectAccessCore_Transaction(): function call StarRec_PAL_MutexWait() failed.");
        ret = 7;
    } else {
        switch (how) {
        case 0:
            StarRec_PAL_sprintf(sql, "BEGIN IMMEDIATE TRANSACTION %s;", name);
            break;
        case 1:
            StarRec_PAL_sprintf(sql, "COMMIT TRANSACTION %s;", name);
            break;
        case 2:
            StarRec_PAL_sprintf(sql, "ROLLBACK TRANSACTION %s;", name);
            break;
        default:
            ret = 4;
            break;
        }
        if (ret == 1) {
            if (Unidb_Exec(db ? db->db : 0, sql, &err) != 0) {
                ObjectAccessCore_SetError(db, err);
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            }
        }
        if (StarRec_PAL_MutexSignal(db ? db->lock : 0) != 0)
            ret = 7;
    }
    return ret;
}
