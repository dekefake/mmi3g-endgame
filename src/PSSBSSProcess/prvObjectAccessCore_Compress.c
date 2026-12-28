/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore {
    int id;
    int state;
    void *dbMutex;
    void *mutex;
};

struct OACore *ObjectAccessCore_FreeName(struct OACore *db) __asm__("FUN_08079480");
void ObjectAccessCore_SetError(struct OACore *db, const char *msg) __asm__("FUN_080794b0");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int Unidb_Exec(int id, const char *sql, char **err) __asm__("FUN_080b46d4");

int prvObjectAccessCore_Compress(struct OACore *db) __asm__("FUN_0807951c");

int prvObjectAccessCore_Compress(struct OACore *db)
{
    int ret = 1;
    char *err = 0;

    if (ObjectAccessCore_FreeName(db) == 0)
        ret = 4;
    else if (StarRec_PAL_MutexWait(db->mutex) != 0) {
        ObjectAccessCore_SetError(db, "function call StarRec_PAL_MutexWait() failed");
        ret = 7;
    } else {
        if (StarRec_PAL_MutexWait(db ? db->dbMutex : 0) != 0) {
            ObjectAccessCore_SetError(db,
                "prvObjectAccessCore_Compress(): function call StarRec_PAL_MutexWait() failed.");
            ret = 7;
        } else {
            if (Unidb_Exec(db ? db->id : 0, "VACUUM;", &err) != 0) {
                ObjectAccessCore_SetError(db, err);
                ret = 8;
                ObjectAccessCore_FreeResult(&err);
            }
            if (StarRec_PAL_MutexSignal(db ? db->dbMutex : 0) != 0)
                ret = 7;
        }
        if (StarRec_PAL_MutexSignal(db ? db->mutex : 0) != 0)
            ret = 7;
    }
    return ret;
}
