/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccessCore {
    void *f0;
    void *db;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int ObjectAccessCore_QueryCount(struct ObjectAccessCore *core, const char *sql) __asm__("FUN_08079be4");

int ObjectAccessCore_ObjType_IsExisting(struct ObjectAccessCore *core, int id) __asm__("FUN_08076f98");

int ObjectAccessCore_ObjType_IsExisting(struct ObjectAccessCore *core, int id)
{
    char sql[512] = "";

    if (core == 0)
        return 4;
    if (core->db == 0)
        return 13;
    StarRec_PAL_sprintf(sql, "select count(*) from OBJECT_TYPE where (OBJECT_TYPE_PID=%d);", id);
    return ObjectAccessCore_QueryCount(core, sql);
}
