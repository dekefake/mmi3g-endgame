/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DB {
    char pad00[8];
    void *owner;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void sDB_OutputUniDBError(struct DB *db, int err) __asm__("FUN_080c10cc");

void sDB_OutputUniDBError(struct DB *db, int err)
{
    char buf[128] = "";

    if (db == 0)
        return;
    StarRec_PAL_strcpy(buf, "sDB_OutputUniDBError(), unidb error message=");
    switch (err) {
    case 1:
        StarRec_PAL_strcat(buf, "SQL error or missing database.");
        break;
    case 2:
        StarRec_PAL_strcat(buf, "NOT USED. Internal logic error in UNIDB.");
        break;
    case 3:
        StarRec_PAL_strcat(buf, "Access permission denied.");
        break;
    case 4:
        StarRec_PAL_strcat(buf, "Callback routine requested an abort.");
        break;
    case 5:
        StarRec_PAL_strcat(buf, "The database file is locked.");
        break;
    case 6:
        StarRec_PAL_strcat(buf, "A table in the database is locked.");
        break;
    case 7:
        StarRec_PAL_strcat(buf, "A malloc() failed.");
        break;
    case 8:
        StarRec_PAL_strcat(buf, "Attempt to write a readonly database.");
        break;
    case 9:
        StarRec_PAL_strcat(buf, "Operation terminated by unidb_interrupt().");
        break;
    case 10:
        StarRec_PAL_strcat(buf, "Some kind of disk I/O error occurred.");
        break;
    case 11:
        StarRec_PAL_strcat(buf, "The database disk image is malformed.");
        break;
    case 12:
        StarRec_PAL_strcat(buf, "NOT USED. Table or record not found.");
        break;
    case 13:
        StarRec_PAL_strcat(buf, "Insertion failed because database is full.");
        break;
    case 14:
        StarRec_PAL_strcat(buf, "Unable to open the database file.");
        break;
    case 15:
        StarRec_PAL_strcat(buf, "Database lock protocol error.");
        break;
    case 16:
        StarRec_PAL_strcat(buf, " Database is empty.");
        break;
    case 17:
        StarRec_PAL_strcat(buf, "The database schema changed.");
        break;
    case 18:
        StarRec_PAL_strcat(buf, "NOT USED. Too much data for one row.");
        break;
    case 19:
        StarRec_PAL_strcat(buf, "Abort due to contraint violation.");
        break;
    case 20:
        StarRec_PAL_strcat(buf, "Data type mismatch.");
        break;
    case 21:
        StarRec_PAL_strcat(buf, "Library used incorrectly.");
        break;
    case 22:
        StarRec_PAL_strcat(buf, "Uses OS features not supported on host.");
        break;
    case 23:
        StarRec_PAL_strcat(buf, "Authorization denied.");
        break;
    case 24:
        StarRec_PAL_strcat(buf, "Auxiliary database format error.");
        break;
    case 25:
        StarRec_PAL_strcat(buf, "2nd parameter to unidb_bind out of range.");
        break;
    case 26:
        StarRec_PAL_strcat(buf, "File opened that is not a database file.");
        break;
    case 100:
        StarRec_PAL_strcat(buf, "unidb_step() has another row ready .");
        break;
    case 101:
        StarRec_PAL_strcat(buf, "unidb_step() has finished executing.");
        break;
    case 102:
        StarRec_PAL_strcat(buf, "An invalid handle was given to an unidb function.");
        break;
    case 103:
        StarRec_PAL_strcat(buf, "The table/index/trigger name requested by unidb_exist() exists.");
        break;
    case 104:
        StarRec_PAL_strcat(buf, "The table/index/trigger name requested by unidb_exist() does not exist.");
        break;
    case 105:
        StarRec_PAL_strcat(buf, "There is no further row available in the current resultset.");
        break;
    case 200:
        StarRec_PAL_strcat(buf, "Unknown error.");
        break;
    default:
        StarRec_PAL_strcat(buf, "Unknown error code.");
        break;
    }
    CDispatcher_SendError2Router(db->owner, buf);
}
