/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OACore {
    int id;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int Unidb_GetTable(int id, const char *sql, char ***result, int *nrow, int *ncol, char **err) __asm__("FUN_080b4738");
void Unidb_FreeTable(char **result) __asm__("FUN_080b4ef8");
void ObjectAccessCore_FreeResult(char **res) __asm__("FUN_08079334");

int prvObjectAccessCore_IntegrityCheck(struct OACore *db) __asm__("FUN_08079c8c");

const char d_08286430[512] __asm__("d_08286430") = "";

int prvObjectAccessCore_IntegrityCheck(struct OACore *db)
{
    int ncol;
    char *err;
    char **result;
    int nrow;
    char **pErr;
    int ret = 1;
    int r;

    nrow = 0;
    err = 0;
    result = 0;
    ncol = 0;
    char sql[512] = "";
    if (db == 0)
        ret = 4;
    else {
        StarRec_PAL_sprintf(sql, "PRAGMA integrity_check=1;");
        r = Unidb_GetTable(db->id, sql, &result, &nrow, &ncol, pErr = &err);
        if (r != 0) {
            __asm__ ("" : : "m" (ncol));
            if (r == 11)
                ret = 15;
            else
                ret = 7;
            ObjectAccessCore_FreeResult(pErr);
        } else {
            if (nrow > 0 && ncol == 1) {
                if (StarRec_PAL_strcmp(result[1], "ok") != 0) {
                    ret = 15;
                    __asm__ ("" : : "m" (nrow));
                }
            } else
                ret = 7;
            Unidb_FreeTable(result);
        }
    }
    return ret;
}
