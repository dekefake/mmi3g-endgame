/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct sqlite3 sqlite3;

struct UnidbEntry {
    int id;
    sqlite3 *db;
};

int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_LL_addLast(void *list, void *item) __asm__("StarRec_LL_addLast");
int StarRec_LL_deInit(void *list) __asm__("StarRec_LL_deInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int Unidb_Setup(int id) __asm__("FUN_080b488c");

extern void *unidb_list __asm__("d_0839fc10");

int Unidb_Register(sqlite3 *db, int *id) __asm__("FUN_080b49d4");

int unidb_lastId __asm__("d_0839fc14") = 0;

int Unidb_Register(sqlite3 *db, int *id)
{
    int ret = 0;
    struct UnidbEntry *e;

    if (id == 0)
        ret = 1;
    else if (db == 0)
        ret = 1;
    else {
        if (unidb_list == 0 && StarRec_LL_init(&unidb_list) != 0)
            ret = 1;
        e = internStarRec_PAL_malloc(sizeof *e);
        if (e == 0)
            ret = 1;
        else {
            StarRec_PAL_memset(e, 0, sizeof *e);
            e->db = db;
            unidb_lastId++;
            e->id = unidb_lastId;
            *id = unidb_lastId;
            if (StarRec_LL_addLast(unidb_list, e) != 0) {
                StarRec_LL_deInit(&unidb_list);
                internStarRec_PAL_free(unidb_list);
                ret = 1;
            }
        }
        if (Unidb_Setup(unidb_lastId) != 0)
            ret = 1;
    }
    return ret;
}
